import 'dart:async';
import 'dart:developer' as dev;

import 'package:sprintfacedetection/sprintfacedetection.dart';
import 'package:sprintocr/sprintocr.dart';

class IDCardInfo {
  final String? firstName;
  final String? lastName;
  final String? middleName;
  final String? idNumber;
  final String? dateOfBirth;
  final String? gender;
  final String? expiryDate;
  final String? issueDate;
  final String? rawText;
  final List<String> lines;
  final String? faceImagePath;
  final String? extracteddetails;

  const IDCardInfo({
    this.firstName,
    this.lastName,
    this.middleName,
    this.idNumber,
    this.dateOfBirth,
    this.gender,
    this.expiryDate,
    this.issueDate,
    this.rawText,
    this.lines = const [],
    this.faceImagePath,
    this.extracteddetails,
  });

  IDCardInfo copyWith({
    String? firstName,
    String? lastName,
    String? middleName,
    String? idNumber,
    String? dateOfBirth,
    String? gender,
    String? expiryDate,
    String? issueDate,
    String? rawText,
    List<String>? lines,
    String? faceImagePath,
    String? extracteddetails,
  }) {
    return IDCardInfo(
      firstName: firstName ?? this.firstName,
      lastName: lastName ?? this.lastName,
      middleName: middleName ?? this.middleName,
      idNumber: idNumber ?? this.idNumber,
      dateOfBirth: dateOfBirth ?? this.dateOfBirth,
      gender: gender ?? this.gender,
      expiryDate: expiryDate ?? this.expiryDate,
      issueDate: issueDate ?? this.issueDate,
      rawText: rawText ?? this.rawText,
      lines: lines ?? this.lines,
      faceImagePath: faceImagePath ?? this.faceImagePath,
      extracteddetails: extracteddetails ?? this.extracteddetails,
    );
  }
}

class IDCardParser {
  static final OcrService _ocrService = OcrService();

  /// Extracts text and detects face bounding box from ID Card image.
  static Future<IDCardInfo> extractInfoFromImage(
      String imagePath,
      String cardType,
      ) async {
    final RecognizedTextResult result = await _ocrService.recognizeText(
      imagePath,
    );

    final lines = <String>[];
    for (final block in result.blocks) {
      for (final line in block.lines) {
        final String text = line.text.trim();
        if (text.isNotEmpty) {
          lines.add(text);
        }
      }
    }

    IDCardInfo info = IDCardInfo(rawText: result.text, lines: lines);

    try {
      final faceRect = await FaceDetectionService().detectFaceInImageFile(imagePath);
      if (faceRect != null) {
        dev.log('Face detected in ID Card image: $faceRect');
      }
    } catch (e) {
      dev.log('Error detecting face in ID Card image: $e');
    }

    return info;
  }
}
