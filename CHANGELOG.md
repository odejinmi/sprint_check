## 0.0.1
* First Release

## 0.0.2
* update documentation to show response from the sdk
* example well details

## 0.0.3
* identifier added
* site url included

## 0.0.4
* bug fixed

## 0.0.5
* added facial

## 0.0.6
* direct checkout added
* you now pass your nin and bvn to the checkout method and it is optional

## 0.0.7

## 0.0.8
* add loaded on getting to faceverification

## 0.0.9
* new interface implementation
* remove logging

## 0.1.0
* bug fixed

## 0.1.1
* Sprint liveness integrated

## 0.1.2
* Revert back to old liveness check

## 0.1.3
* Sprint liveness integrated back and error fixed

## 0.1.4
* Bug fixed

## 0.1.5
* Version update

## 0.1.6
* Documentation improvements
* Updated README with comprehensive examples
* Added troubleshooting section

## 0.1.7
* sprintliveness added
* Dependency updated

## 0.1.8
* Fixed iOS clickability issue on cancel bottom sheet
* Cleaned up debug logs and print statements
* Documentation improvements in README

## 0.1.9
* Updated UI components and improved user verification flow
* Standardized file naming to follow Dart style guide (lower_case_with_underscores)
* Fixed static analysis warnings and improved code quality
* Resolved "async gap" issues with BuildContext for better stability
* Updated deprecated `withOpacity` to `withValues`
* Added flashlight support during liveness check
* Improved error handling and feedback for camera permissions and failures 

## 0.2.0
* Centralized scoring logic and response message aggregation for consistency
* Enhanced "Cancel" behavior to return verified results if already calculated
* Transitioned to hosted dependencies for official pub.dev publishing

## 0.2.1
* Minor internal improvements and code cleanup

## 0.2.2
* Bumped iOS deployment target to 16.0 to resolve Regula FaceSDK CocoaPods conflict
* Updated native iOS dependencies and fixed version mismatches

## 0.2.3
* Migrated face detection to `sprintliveness` plugin
* Removed `google_mlkit_face_detection` dependency
* Upgraded core package dependencies (`camera`, `dio`, `permission_handler`, `image_cropper`, `image`)
* Fixed iOS simulator compilation and module linking

## 0.2.4
* General bug fixes and stability improvements
* Updated package configuration and example setup for pub.dev publishing

## 0.2.5
* Native face detection and OCR plugin integration improvements
* Added explicit PopScope type handling to prevent gesture pop type mismatches
* Updated dependency constraints (`sprintfacedetection`, `flutter_face_api`, `permission_handler`)
* General stability and performance fixes

## 0.2.6
* Fixed Firebase/Crashlytics error and improved error handling
* Improved PopScope navigation and bottom sheet cancellation flow
* Bug fixes and general performance improvements

## 0.2.7
* Resolved Android main thread stalls and ANR issues by making image and file byte operations asynchronous
* Improved pop navigation type stability and modal sheet handling
* Updated dependency bounds (`flutter_face_api`, `image`, `image_cropper`, `permission_handler`, `path_provider`)

