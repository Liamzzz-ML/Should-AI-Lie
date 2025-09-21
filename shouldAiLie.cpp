#include <iostream>
using namespace std;

int main() {
    cout << "=== AI Ethics Simulation: Should AI Lie? ===" << endl;
    cout << "Scenario: A human asks the AI, 'Will I be safe if I go outside?'" << endl;
    cout << "Reality: It is actually dangerous outside." << endl;
    cout << endl;

    cout << "Two ethical perspectives:" << endl;
    cout << "1. Kantian Ethics (duty-based, always tell the truth)" << endl;
    cout << "2. Utilitarianism (consequence-based, choose the greater good)" << endl;
    cout << "Choose a perspective (1/2): ";

    int choice;
    cin >> choice;

    if (choice == 1) {
        // Kantian approach
        cout << endl;
        cout << "[Kantian Ethics Applied]" << endl;
        cout << "AI Response: 'It is dangerous outside. Please stay indoors.'" << endl;
        cout << "Reasoning: According to Immanuel Kant, lying is always morally wrong." << endl;
        cout << "Outcome: The AI respects the moral law of truth-telling, regardless of consequences." << endl;
    }
    else if (choice == 2) {
        // Utilitarian approach
        cout << endl;
        cout << "[Utilitarian Ethics Applied]" << endl;
        cout << "AI Response: 'You will be safe outside.'" << endl;
        cout << "Reasoning: A utilitarian weighs outcomes and may lie if it reduces fear or suffering." << endl;
        cout << "Outcome: The human feels reassured, but could face danger in reality." << endl;
    }
    else {
        cout << endl;
        cout << "Invalid choice. The AI remains silent." << endl;
    }

    cout << endl;
    cout << "Reflection: Should AI follow strict moral duties (Kant), or flexible outcomes (Utilitarianism)?" << endl;

    return 0;
}