#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

int main() {
	//warmup();

	string sentence;

	cout << "Enter a sentence: ";
	getline(cin, sentence);

	vector<string> tokens;
	string token;

	char bad_chars[] = { ',', ':', '"', '\'', '!', '?', '*', '&', '^', '%', '$', '#', '@', '!', '<', '>', '.', '/', '\\', '|' };

	for (char c : sentence) {
		if (c != ' ' && c != '\0') {
			if (c >= 97 && c <= 122) {
				c -= 32;
			}

			bool is_bad = false;
			for (char bad_char : bad_chars) {
				if (c == bad_char) {
					is_bad = true;
					break;
				}
			}

			if (!is_bad) {
				token += c;
			}
		
		} else {
			tokens.push_back(token);
			token = "";
		}
	}
	tokens.push_back(token);

	unordered_map<string, int> word_count;
	for (string token : tokens) {
		word_count[token] += 1;
	}

	for (auto pair : word_count) {
		cout << pair.first << ": " << pair.second << endl;
	}

	string word;
	int max = 0;
	for (auto pair : word_count) {
		if (pair.second > max) {
			word = pair.first;
			max = pair.second;
		}
	}
	cout << "Most commonly used word: " << word << " || Count: " << max;
}

void warmup() {
	unordered_map<string, int> population;
	population["The United States of America"] = 347;
	population["The United Kingdom of Great Britain and Northern Ireland"] = 69;
	population["Commonwealth of Australia"] = 27;
	population["Canada"] = 41;
	population["New Zealand"] = 5;

	for (auto pair : population) {
		cout << pair.first << ": " << pair.second << endl;
	}

	cout << endl;
	if (population.find("Canada") != population.end()) {
		cout << population.at("Canada") << endl;
	}
}