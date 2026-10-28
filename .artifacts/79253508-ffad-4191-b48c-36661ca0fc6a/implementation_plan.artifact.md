# Implementation Plan - Fix Swift Package Manager Product Name Mismatch

The error message `product 'sprint-check' ... not found in package 'sprint_check'` indicates that the Flutter generated build system expects a product named `sprint-check` (hyphenated), but the `Package.swift` file for macOS is currently using `sprint_check` (underscore).

## Proposed Changes

### [macos] Swift Package Manager Configuration

#### [MODIFY] [macos/sprint_check/Package.swift](file:///Users/macbook/StudioProjects/sprint_check/macos/sprint_check/Package.swift)
- Change the library product name from `sprint_check` to `sprint-check`.

## Verification Plan

### Automated Tests
- Run `flutter build macos` (if possible in the environment, otherwise ask the user to run it).

### Manual Verification
- Verify that both `ios/sprint_check/Package.swift` and `macos/sprint_check/Package.swift` have consistent product naming (`sprint-check`).
