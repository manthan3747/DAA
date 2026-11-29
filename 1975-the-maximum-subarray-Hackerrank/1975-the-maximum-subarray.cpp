int subSum = 0;
        int maxElement = arr[0];

        for(int i = 0; i < n; i++)
        {
            if(arr[i] > 0)
                subSum += arr[i];

            if(arr[i] > maxElement)
                maxElement = arr[i];
        }

        for(int i = 1; i < n; i++)
        {
            currentSum = max(arr[i], currentSum + arr[i]);

            if(currentSum > maxSum)
                maxSum = currentSum;
        }

        if(subSum == 0)
            subSum = maxElement;

        cout << maxSum << " " << subSum << endl;
    }

    return 0;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna