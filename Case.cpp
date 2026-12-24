#include "Case.h"
#include <iostream>
#include <string>
#include <vector>
using namespace std;

//class person
Person::Person() :Person_ID(0), name("unnamed") {}
Person::Person(int id, string n) :Person_ID(id > 0 ? id : 0), name(n.empty() ? "unnamed" : n) {}
Person::~Person() {}
void Person::input() {
	cout << "Enter the person name: ";getline(cin>>ws,name);
	cout << "Enter the person ID: ";cin >> Person_ID;
}
void Person:: display_info()const {
	cout << "Person Id: " << Person_ID << "\nname: " << name << endl;
}
int Person::getPersonID() const {
	return Person_ID;
}
string Person::getName() const {
	return name;
}


//class suspect
Suspect::Suspect() :Person(),relation_to_case("unknown"){}
Suspect::Suspect(string relation, int id, string n) :Person(id, n), relation_to_case(relation.empty() ? "unknown" : relation) {}
void Suspect::input() {
	Person::input();
	cout << "Relation To Case: "; getline(cin>>ws,relation_to_case);
}
void Suspect:: display_info()const{
	Person::display_info();
	cout << "Relation To Case: " << relation_to_case << endl;
}


//class witness
Witness::Witness():Person(), testimony("unknown"){}
Witness::Witness(string t, int id, string n):Person(id,n), testimony(t.empty()?"unknown":t){}
void Witness::input(){
	Person::input();
	cout << "Testimony: ";getline(cin>>ws,testimony);
}
void Witness::display_info()const {
	Person::display_info();
	cout << "Testimony: " << testimony << endl;
}
	string Witness::getTestimony()const{
	return testimony ;
	}



//class evidence
Evidence::Evidence():evidence_id(0), type("unknown"), description("unknown"){}
Evidence::Evidence(int id, string t, string d):evidence_id(id>0?id:0), type(t.empty()? "unknown":t), description(d.empty() ? "unknown" : d) {}
//input
void Evidence:: inputEvidence(){
	cout << "Enter the evidence id: ";cin >> evidence_id;
	cin.ignore();
	cout << "Enter the evidence type: ";getline(cin,type);
	cout << "Enter the evidence description: "; getline(cin,description);
}
//show
void Evidence:: show() const{
	cout << "Evidence ID: " << evidence_id << "\nType:" << type << "\nDescription:" << description << endl;
}
//getter
int Evidence::getevidence_id()const {
	return evidence_id;
}
string Evidence::getType()const {
	return type;
}
string Evidence::getDescription()const{
	return description;
}


//class case
Case::Case() :case_id(0),description("unknown") , date("unknown") {}
Case::Case(int id, string d, string dt):case_id(id>0?id:0), description(d.empty()?"unknown":d), date(dt.empty() ? "unknown" : dt){}
void Case::inputcase(){
	cout << "Enter the case ID : ";cin >> case_id;
	cin.ignore();
	cout << "Enter the case description: ";getline(cin,description);
	cout << "Enter the case date: ";getline(cin, date);
}
//getter
int Case::get_case_id()const{
	return case_id;
}
string Case::getDescription()const {
	return description;
}
string Case::getDate()const {
	return date;
}
const vector<Evidence>& Case::getEvidence_List() const {
	return evidence_list;
}
const vector<Witness>& Case::getWitness_List() const {
	return witness_list;
}
const vector<Suspect>& Case::getSuspect_List() const {
	return suspect_list;
}


//Add
bool Case::addEvidence(const Evidence& e){
	for(int i=0;i<evidence_list.size();i++){
        if(evidence_list[i].getevidence_id()==e.getevidence_id()){
            cout<<"this ID already exists. Tray again.\n";
            return false;
        }
    }
	evidence_list.push_back(e);
	return true;
}
bool Case::addSuspect(const Suspect& s){
	for(int i=0;i<suspect_list.size();i++){
        if(suspect_list[i].getPersonID()==s.getPersonID()){
            cout<<"this ID already exists. Tray again.\n";
            return false;
        }
    }
	suspect_list.push_back(s);
	return true;
}
bool Case::addWitness(const Witness& w){
	for(int i=0;i<witness_list.size();i++){
        if (witness_list[i].getPersonID()==w.getPersonID()){
            cout<<"this ID already exists. Tray again.\n";
            return false;
        }
    }
	witness_list.push_back(w);
	return true;
}

//remove
void Case::removeEvidence(int id) {
	for (int i = 0;i < evidence_list.size();i++) {
		if (evidence_list[i].getevidence_id() == id) {
			evidence_list.erase(evidence_list.begin() + i);
		    cout << "Evidence removed successfully." << endl;
			return;
		}

	}
	cout << "Evidence not found."<<endl;
}


void Case::removeSuspect(int id){
	for (int i =0 ;i < suspect_list.size();i++) {
		if(suspect_list[i].getPersonID()==id){
			suspect_list.erase(suspect_list.begin() + i);
			cout << "suspect removed successfully." << endl;
			return;
	    }
	}
	cout << "suspect not found." << endl;
}


void Case::removeWitness(int id){
	for (int i = 0;i < witness_list.size();i++) {
		if (witness_list[i].getPersonID() == id) {
			witness_list.erase(witness_list.begin() + i);
			cout << "Witness removed successfully." << endl;
			return;
		}
	}
	cout << "witness not found." << endl;
}

//display
void Case::displaycase()const {
	cout << "Case ID: " << case_id << "\nDescription: " << description << "\nDate(year/day/month) : " << date << endl;
}
void Case::displayEvidence()const{
	for (int i = 0;i < evidence_list.size();i++) {
		cout << "\n========== Evidence "<<i+1<< " ==========\n";
		evidence_list[i].show();
    }
}
void Case::displaySuspects()const{
	for (int i = 0;i < suspect_list.size();i++) {
		cout << "\n========== Suspect " << i + 1 << " ==========\n";
		suspect_list[i].display_info();
	}
}
void Case::displayWitnesses()const{
	for (int i = 0;i < witness_list.size();i++) {
		cout << "\n========== Witness " << i + 1 << " ==========\n";
		witness_list[i].display_info();
	}
}
void Case::displayAll()const{
	cout << "\n--- Case Details ---\n";
	displaycase();

	cout << "\n[ Evidence ]\n";
	displayEvidence();

	cout << "\n[ Suspects ]\n";
	displaySuspects();

	cout << "\n[ Witnesses ]\n";
	displayWitnesses();
	}

//class rule
Rule::Rule() :rule_id(0), condition("unknown"), conclusion("unknown") {}
Rule::Rule(int id, string cond, string con):rule_id(id>0?id:0), condition(cond.empty()? "unknown":cond), conclusion(con.empty() ? "unknown" : con) {}
//getter
string Rule::getCondition()const{
	return condition;
}
string Rule::getConclusion()const{
	return conclusion;
}


// Class KnowledgeBase

KnowledgeBase::KnowledgeBase() {
	initializeRules();
}

// Initialize Rules

void KnowledgeBase::initializeRules() {

    rules.push_back(Rule(1,
        "Suspect matches the recorded entry time",
        "The suspect's presence at the location is supported by the access record."));

    rules.push_back(Rule(2,
        "Witness identifies the suspect at the location",
        "The witness statement supports the suspect's presence at the location."));

    rules.push_back(Rule(3,
        "Physical evidence is linked to the suspect",
        "The physical evidence supports a possible connection with the suspect."));

    rules.push_back(Rule(4,
        "Two independent sources support the same suspect",
        "Multiple sources support the same hypothesis."));

    rules.push_back(Rule(5,
        "Evidence contradicts the suspect's reported information",
        "Conflicting information requires further investigation."));

    rules.push_back(Rule(6,
        "Evidence supports more than one suspect",
        "The available evidence does not distinguish between the suspects."));

    rules.push_back(Rule(7,
        "No evidence supports a suspect",
        "There is insufficient information to support this suspect's hypothesis."));

    rules.push_back(Rule(8,
        "One suspect has stronger support than other suspects",
        "This suspect's hypothesis has the strongest available support."));
}

// Getter
const vector<Rule>& KnowledgeBase::getrules() const {
	return rules;
}


//class InferenceEngine

void InferenceEngine::analyze(const Case& c, const KnowledgeBase& kb) {

    const vector<Rule>& rules = kb.getrules();
    const vector<Evidence>& evidence = c.getEvidence_List();
    const vector<Suspect>& suspects = c.getSuspect_List();
    const vector<Witness>& witnesses = c.getWitness_List();

    if (suspects.empty()) {
        cout << "No suspects available for analysis.\n";
        return;
    }

    vector<int> scores(suspects.size(), 0);

    cout << "\n========== Analysis Report ==========\n";

    for (int i = 0; i < suspects.size(); i++) {

        string name = suspects[i].getName();

        bool evidenceSupport = false;
        bool witnessSupport = false;

        cout << "\nSuspect: "
             << suspects[i].getName() << endl;

        // Check evidence
        for (int j = 0; j < evidence.size(); j++) {

            string description =
                evidence[j].getDescription();

            if (description.find(name) != string::npos) {

                evidenceSupport = true;

                if (evidence[j].getType() == "physical") {
                    cout << rules[2].getConclusion() << endl;
                }
            }
        }

        // Check witness statements
        for (int j = 0; j < witnesses.size(); j++) {

            string testimony =witnesses[j].getTestimony();

            if (testimony.find(name) != string::npos) {

                witnessSupport = true;

                cout << rules[1].getConclusion() << endl;
            }
        }

        // Calculate support
        if (evidenceSupport)
            scores[i]++;

        if (witnessSupport)
            scores[i]++;

        // Two independent sources
        if (evidenceSupport && witnessSupport) {
            cout << rules[3].getConclusion() << endl;
        }

        if (scores[i] == 0) {
            cout << rules[6].getConclusion() << endl;
        }

        cout << "Support score: " << scores[i] << endl;
    }

    // Find the highest score
    int maxScore = scores[0];

    for (int i = 1; i < scores.size(); i++) {
        if (scores[i] > maxScore) {
            maxScore = scores[i];
        }
    }

    // Check if the highest score is shared
    int highestCount = 0;
    int bestIndex = -1;

    for (int i = 0; i < scores.size(); i++) {
        if (scores[i] == maxScore && maxScore > 0) {
            highestCount++;
            bestIndex = i;
        }
    }

    cout << "\n========== Final Result ==========\n";

    if (maxScore == 0) {
        cout << rules[6].getConclusion() << endl;
    }
    else if (highestCount > 1) {
        cout << rules[5].getConclusion() << endl;
    }
    else {
        cout << "Most supported hypothesis: "
             << suspects[bestIndex].getName() << endl;

        cout << rules[7].getConclusion() << endl;
    }

    cout << "\nThis result is not proof of guilt.\n";
}
