bool contains(int arr[], int size, int target) {
  // Check if a number is in an array
  for (int i = 0; i < size; i++) {
    if (arr[i] == target) {
      return true; // Match found, exit early
    }
  }
  return false; // Checked all elements, no match
}