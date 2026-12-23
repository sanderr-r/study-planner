// Study planner: collect a short list of goals for today.
// Type done to finish; goals stay in memory only while the program runs.
#include <iostream>
#include <string>
#include <vector>

int main() {
    // A vector holds all the goals entered during this run.
    std::vector<std::string> goals;
    std::string goal;

    std::cout << "Study planner\n";
    std::cout << "Enter one goal per line. Type done when finished.\n";

    while (true) {
        // getline lets a goal contain spaces.
        std::cout << "> ";
        std::getline(std::cin, goal);
        if (!std::cin || goal == "done") break;
        if (!goal.empty()) goals.push_back(goal);
    }

    std::cout << "\nYour study plan:\n";
    if (goals.empty()) {
        std::cout << "No goals yet.\n";
    }
    // Print each goal with a number.
    for (std::size_t i = 0; i < goals.size(); ++i) {
        std::cout << i + 1 << ". " << goals[i] << '\n';
    }
    return 0;
}