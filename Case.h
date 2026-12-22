#ifndef CASE_H
#define CASE_H
#include <string>
#include <vector>
using namespace std;

class Person {
private:
	int Person_ID;
	string name;
public:
	Person();
	Person(int id, string n);
	virtual ~Person();
	virtual void input();
	virtual void display_info()const;
	int getPersonID() const;
	string getName()const;
};


class Suspect: public Person {
private:
	string relation_to_case;
public:
	Suspect();
	Suspect(string relation, int id, string n);
	void input()override;
	void display_info()const override;
};


class Witness : public Person {
private:
	string testimony;
public:
	Witness();
	Witness(string t, int id, string n);
	void input()override;
	void display_info()const override;
	string getTestimony()const ;
};


class Evidence {
private:
	int evidence_id;
	string type;
	string description;
public:
	Evidence();
	Evidence(int id, string t, string d);
	void inputEvidence();
	void show()const;
	int getevidence_id()const;
	string getType()const;
	string getDescription()const;
};


class Case {
private:
	int case_id;
	string description;
	string date;
	vector <Evidence> evidence_list;
	vector <Suspect> suspect_list;
	vector <Witness> witness_list;
public:
	Case();
	Case(int id, string d, string dt);
	void inputcase();
	//getter
	int get_case_id()const;
	string getDescription()const;
	string getDate()const;
	const vector<Evidence>& getEvidence_List() const;
	const vector<Witness>& getWitness_List() const;
	const vector<Suspect>& getSuspect_List() const;

	//add
	void addEvidence(const Evidence& e);
	void addSuspect(const Suspect& s);
	void addWitness(const Witness& w);
	//remove
	void removeEvidence(int id);
	void removeSuspect(int id);
	void removeWitness(int id);
	//display
	void displaycase()const;
	void displayEvidence()const;
	void displaySuspects()const;
	void displayWitnesses()const;
	void displayAll()const;
};

class Rule {
private:
	int rule_id;
	string condition;
	string conclusion;
public:
	Rule();
	Rule(int id, string cond, string con);
	//getter
	string getCondition()const;
	string getConclusion()const;
};


class KnowledgeBase {
private:
	vector<Rule> rules;
	void initializeRules();
public:
	KnowledgeBase();
	const vector<Rule>& getrules()const;
};


class InferenceEngine {
public:
	void analyze(const Case& c, const KnowledgeBase& kb);
};

#endif
