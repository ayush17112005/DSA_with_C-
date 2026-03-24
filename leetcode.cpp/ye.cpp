#include <iostream>
#include <vector>

std::vector<int> findPodCount(int n, std::vector<int>& pods, int m, std::vector<std::vector<int>>& logs) {
    for (const auto& log : logs) {
        if (log[0] == 1) {
            int p = log[1] - 1; // Convert to 0-based index
            int x = log[2];
            pods[p] = x;
        } else if (log[0] == 2) {
            int x = log[2];
            for (int i = 0; i < n; ++i) {
                if (pods[i] < x) {
                    pods[i] = x;
                }
            }
        }
    }
    return pods;
}

int main() {
    int n, m;

    // Input for size of pods and pods values
    std::cout << "Enter the number of pods: ";
    std::cin >> n;
    std::vector<int> pods(n);
    std::cout << "Enter the values for the pods: ";
    for (int i = 0; i < n; ++i) {
        std::cin >> pods[i];
    }

    // Input for number of logs and logs values
    std::cout << "Enter the number of logs: ";
    std::cin >> m;
    std::vector<std::vector<int>> logs(m, std::vector<int>(3));
    std::cout << "Enter the logs (each log has 3 values):\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < 3; ++j) {
            std::cin >> logs[i][j];
        }
    }

    // Process the logs
    std::vector<int> result = findPodCount(n, pods, m, logs);

    // Output the result
    std::cout << "Resulting pods values:\n";
    for (int i = 0; i < n; ++i) {
        std::cout << result[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
