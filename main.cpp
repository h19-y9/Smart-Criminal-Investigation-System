
#include "Case.h"
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {

    // Create objects
    Case c;
    KnowledgeBase kb;
    InferenceEngine engine;

    int choice;
    char again;

    // Enter Case Information
    cout << "\n========== Case Information ==========\n";
    c.inputcase();

    // Main Menu
    do {
        cout << "\n========== Investigation System ==========\n";
        cout << "1. Add Evidence\n";
        cout << "2. Add Suspect\n";
        cout << "3. Add Witness\n";
        cout << "4. Remove Evidence\n";
        cout << "5. Remove Suspect\n";
        cout << "6. Remove Witness\n";
        cout << "7. Display All Case Information\n";
        cout << "8. Analyze Case\n";
        cout << "0. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            do {
                Evidence e;
                e.inputEvidence();
                c.addEvidence(e);

                cout << "Add another evidence? (y/n): ";
                cin >> again;

            } while (again == 'y' || again == 'Y');
            break;
        }

        case 2: {
            do {
                Suspect s;
                s.input();
                c.addSuspect(s);

                cout << "Add another suspect? (y/n): ";
                cin >> again;

            } while (again == 'y' || again == 'Y');
            break;
        }

        case 3: {
            do {
                Witness w;
                w.input();
                c.addWitness(w);

                cout << "Add another witness? (y/n): ";
                cin >> again;

            } while (again == 'y' || again == 'Y');
            break;
        }

        case 4: {
            int id;
            cout << "Enter Evidence ID to remove: ";
            cin >> id;
            c.removeEvidence(id);
            break;
        }

        case 5: {
            int id;
            cout << "Enter Suspect ID to remove: ";
            cin >> id;
            c.removeSuspect(id);
            break;
        }

        case 6: {
            int id;
            cout << "Enter Witness ID to remove: ";
            cin >> id;
            c.removeWitness(id);
            break;
        }

        case 7:
            c.displayAll();
            break;

        case 8: {
            engine.analyze(c, kb);

            string result =
                "Analysis completed for Case ID: " +
                to_string(c.get_case_id());

            break;
        }

        default:
            cout << "Invalid choice. Try again." << endl;
        }

    } while (choice != 0);

    return 0;
}
