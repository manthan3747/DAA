swaps += quickSort(arr, low, i - 1);
        swaps += quickSort(arr, i + 1, high);
    }

    return swaps;
}

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<int> arr2 = arr;

    int shifts = insertionSort(arr);
    int swaps = quickSort(arr2, 0, n - 1);

    cout << shifts - swaps;

    return 0;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna