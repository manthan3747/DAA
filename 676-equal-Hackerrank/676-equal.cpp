for(int j = 0; j < 5; j++)
        {
            int target = minVal - j;
            int count = 0;

            for(int i = 0; i < n; i++)
            {
                int diff = arr[i] - target;

                count += diff / 5;
                diff %= 5;

                count += diff / 2;
                diff %= 2;

                count += diff;
            }

        int ans = INT_MAX;
            ans = min(ans, count);
        }

        cout << ans << endl;
    }

    return 0;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna