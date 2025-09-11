#include <iostream>
#include <fstream>
#include <string>
#include "LavaLizard.h"
#include "WaterOtter.h"
#include "EarthWolf.h"
#include "Enemy.h"
#include "Familiar.h"
#include <string>

void saveGame(string user, string famName, string famType, int roundNum) {
	ofstream fout;
	fout.open("newsavefile.txt");

	fout << user << endl;
	fout << famName << endl;
	fout << famType << endl;
	fout << roundNum << endl;

	cout << "Game Saved!" << endl << endl;
	fout.close();
}

void loadGame(string& user, string& famName, string& famType, int& roundNum) {
	ifstream fin;
	fin.open("oldsavefile.txt");
	if (!fin.is_open()) {
		cout << "Previous save not found, please create a new game." << endl;
	}
	else {
		cout << "Save data successfully loaded!" << endl << endl;
		getline(fin, user);
		getline(fin, famName);
		getline(fin, famType);
		fin >> roundNum;
	}
	fin.close();
}

void printFin() {
	cout << " _____                 _____ " << endl;
	cout << "( ___ )---------------( ___ )" << endl;
	cout << " |   |                 |   | " << endl;
	cout << " |   |  _____ _        |   | " << endl;
	cout << " |   | |  ___(_)_ __   |   | " << endl;
	cout << " |   | | |_  | | '_ \\  |   | " << endl;
	cout << " |   | |  _| | | | | | |   | " << endl;
	cout << " |   | |_|   |_|_| |_| |   | " << endl;
	cout << " |___|                 |___| " << endl;
	cout << "(_____)---------------(_____)" << endl;
}

void printIntro() {
	cout << "(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)\(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)" << endl;
	cout << "(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)" << endl;
	cout << "(\\o/)    ____                             __   _   _                                 (\\o/)" << endl;
	cout << "(/|\\)   / ___|   _ _ __ ___  ___    ___  / _| | |_| |__   ___                        (/|\\)" << endl;
	cout << "(\\o/)  | |  | | | | '__/ __|/ _ \\  / _ \\| |_  | __| '_ \\ / _ \\                       (\\o/)" << endl;
	cout << "(/|\\)  | |__| |_| | |  \\__ \\  __/ | (_) |  _| | |_| | | |  __/                       (/|\\)" << endl;
	cout << "(\\o/)   \\____\\__,_|_|  |___/\\___|  \\___/|_|_   \\__|_| |_|\\___|__                     (\\o/)" << endl;
	cout << "(/|\\)  | ____|_ __   ___| |__   __ _ _ __ | |_ ___  __| |  / ___|_ __ _____   _____  (/|\\)" << endl;
	cout << "(\\o/)  |  _| | '_ \\ / __| '_ \\ / _` | '_ \\| __/ _ \\/ _` | | |  _| '__/ _ \\ \\ / / _ \\ (\\o/)" << endl;
	cout << "(/|\\)  | |___| | | | (__| | | | (_| | | | | ||  __/ (_| | | |_| | | | (_) \\ V /  __/ (/|\\)" << endl;
	cout << "(\\o/)  |_____|_| |_|\\___|_| |_|\\__,_|_| |_|\\__\___|\\__,_|  \\____|_|  \\___/ \\_/ \\___|  (\\o/)" << endl;
	cout << "(/|\\)                                                                                (/|\\)" << endl;
	cout << "(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)\(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)(\\o/)" << endl;
	cout << "(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)(/|\\)" << endl << endl << endl;
}

void printCastle() {
	cout << "   /\\                                                        /\\" << endl;
	cout << "  |  |                                                      |  |" << endl;
	cout << "  |  |                                                      |  |" << endl;
	cout << " /----\\                                                    /----\\" << endl;
	cout << "[______]                                                  [______]" << endl;
	cout << " |    |         _____                        _____         |    |" << endl;
	cout << " |[]  |        [     ]                      [     ]        |  []|" << endl;
	cout << " |    |       [_______][ ][ ][ ][][ ][ ][ ][_______]       |    |" << endl;
	cout << " |    [ ][ ][ ]|     |  ,----------------,  |     |[ ][ ][ ]    |" << endl;
	cout << " |             |     |/'    ____..____    '\\|     |             |" << endl;
	cout << "  \\  []        |     |    /'    ||    '\\    |     |        []  /" << endl;
	cout << "   |      []   |     |   |o     ||     o|   |     |  []       |" << endl;
	cout << "   |           |  _  |   |     _||_     |   |  _  |           |" << endl;
	cout << "   |   []      | (_) |   |    (_||_)    |   | (_) |       []  |" << endl;
	cout << "   |           |     |   |     (||)     |   |     |           |" << endl;
	cout << "   |           |     |   |      ||      |   |     |           |" << endl;
	cout << " /''           |     |   |o     ||     o|   |     |           ''\\" << endl;
	cout << "[_____________[_______]--'------''------'--[_______]_____________]" << endl;
}

void printLizard() {
	cout << "              ____...---...___" << endl;
	cout << "___.....-- - \"\"\"        .       \"\"--..____" << endl;
	cout << "     .                  .            ." << endl;
	cout << " .             _.--._       /|" << endl;
	cout << "        .    .'()..()`.    / /" << endl;
	cout << "            ( `-.__.-' )  ( (    ." << endl;
	cout << "   .         \\        /    \\ \\" << endl;
	cout << "       .      \\      /      ) )        ." << endl;
	cout << "            .' -.__.- `.-.-'_.'" << endl;
	cout << " .        .'  /-____-\\  `.-'       ." << endl;
	cout << "          \\  /-.____.-\\  /-." << endl;
	cout << "           \\ \\`-.__.-'/ /\\|\\|           ." << endl;
	cout << "          .'  `.    .'  `." << endl;
	cout << "          |/\\/\\|    |/\\/\\|" << endl;
}

void printTree() {
	cout << "       _-_" << endl;
	cout << "    /~~   ~~\\" << endl;
	cout << " /~~         ~~\\" << endl;
	cout << "{               }" << endl;
	cout << " \  _-     -_  /" << endl;
	cout << "   ~  \\\\ //  ~" << endl;
	cout << "_- -   | | _- _" << endl;
	cout << "  _ -  | |   -_" << endl;
	cout << "      // \\\\" << endl;
}

void printCamp() {
	cout << "        ______" << endl;
	cout << "       /     /\\" << endl;
	cout << "      /     /  \\" << endl;
	cout << "     /_____/----\\_    (  " << endl;
	cout << "    \"     \"          ).  " << endl;
	cout << "   _ ___          o (:') o   " << endl;
	cout << "  (@))_))        o ~/~~\~ o   " << endl;
	cout << "                  o  o  o" << endl;
}

void printDireWolf() {
	cout << "                              __" << endl;
	cout << "                            .d$$b" << endl;
	cout << "                          .' TO$;\\" << endl;
	cout << "                         /  : TP._;" << endl;
	cout << "                        / _.;  :Tb|" << endl;
	cout << "                       /   /   ;j$j" << endl;
	cout << "                   _.-\"       d$$$$" << endl;
	cout << "                 .' ..       d$$$$;" << endl;
	cout << "                /  /P'      d$$$$P. |\\" << endl;
	cout << "               /   \".d$$$P' |\\^\"l" << endl;
	cout << "             .'           `T$P^\"\"\"\"\"  :" << endl;
	cout << "         ._.'      _.'                ;" << endl;
	cout << "      `-.-\". - '-'._._. - \"    .-\"" << endl;
	cout << "    `.-\" _____._              . - \"" << endl;
	cout << "   -(.g$$$$$$$b.              .'" << endl;
	cout << "     \"\"^^T$$$P^)            .(:" << endl;
	cout << "       _/  -\" / .'         /:/;" << endl;
	cout << "    ._.'-'`-'  \")/         /; / ;" << endl;
	cout << " `-.-\"..--\"\"   \" /         /  ;" << endl;
	cout << ".-\" ..--\"\" - '          :" << endl;
	cout << "..--\"\"--.-\"         (\\      . - (\\" << endl;
	cout << "  ..--\"\"              `-\\(\\/;`" << endl;
	cout << "    _.                      :" << endl;
	cout << "                            ;`-" << endl;
}

void printWolf() {
	cout << "        _" << endl;
	cout << "       / \\      _-'" << endl;
	cout << "     _/|  \\-''- _ /" << endl;
	cout << "__-' { |          \\" << endl;
	cout << "    /       \"o.  |o }" << endl;
	cout << "    |            \\ ;" << endl;
	cout << "                  '," << endl;
	cout << "       \\_         __\\" << endl;
	cout << "         ''-_    \\.//" << endl;
	cout << "           / '-____'" << endl;
	cout << "          /" << endl;
	cout << "        _'" << endl;
	cout << "      _-'" << endl;
}

void printOtter() {
	cout << "  .-\"\"\"-." << endl;
	cout << " /      o\\" << endl;
	cout << "|    o   0).-." << endl;
	cout << "|       .-;(_/     .-." << endl;
	cout << " \\     /  /)).---._|  `\\   ," << endl;
	cout << "  '.  '  /((       `'-./ _/|" << endl;
	cout << "    \\  .'  )        .-.;`  /" << endl;
	cout << "     '.             |  `\\-'" << endl;
	cout << "       '._        -'    /" << endl;
	cout << "          ``\"\"--`------`" << endl;
}

void battle(Familiar* fam, Enemy* e) {
	fam->setHP(25);
	fam->setDefense(2);
	bool specialLastTurn = false;
	bool isTurn = true;
	int userChoice;
	int randChoice;

	while (e->getHP() > 0 && fam->getHP() > 0) {
		if (isTurn) {
			fam->setDefense(2);
			cout << "Choose an action: " << endl << endl;
			cout << "1. Attack" << endl;
			cout << "2. Special" << endl;
			cout << "3. Defend" << endl;

			cin >> userChoice;


			if (userChoice == 1) {
				fam->useAttack(e);
				specialLastTurn = false;
				isTurn = false;
			}
			else if (userChoice == 2) {
				if (!specialLastTurn) {
					fam->useSpecial(e);
					specialLastTurn = true;
					isTurn = false;
				}
				else {
					cout << endl << fam->getSpecial() << " was used last turn!" << endl << endl;
				}
			}
			else if (userChoice == 3) {
				fam->defend();
				specialLastTurn = false;
				isTurn = false;
			}
		}
		else {
			e->setDefense(7);
			randChoice = rand() % 2 + 1;
			if (randChoice % 2 == 0) {
				e->defend();
			}
			else {
				e->useAttack(fam);
			}
			isTurn = true;
		}
	}
}

int main() {
	//VARIBLES
	int userChoice;
	int round = 0;
	string userName;
	string familiarName;
	string familiar;
	int randChoice;
	bool specialLastTurn = false;
	bool isTurn = true;
	Enemy e1(15, 5, 5, "Void Deer", "Buck");
	Enemy* ep1 = &e1;
	Enemy e2(20, 7, 3, "Void Coyote", "Pounce");
	Enemy* ep2 = &e2;
	Enemy e3(25, 7, 7, "Void Dire Wolf", "Roar");
	Enemy* ep3 = &e3;

	//MAIN MENU

	printIntro();

	cout << "Select Option: " << endl << endl;
	cout << "1. New Game" << endl;
	cout << "2. Load Game" << endl;
	cout << "3. Exit" << endl;

	cin >> userChoice;
	while (userChoice != 3) {
		if (userChoice == 1) {
			printCastle();

			cout << endl << "You are a witch in training in the kingdom of Azuweth." << endl;
			cout << "One fateful evening, King Damien summoned you to his throne room." << endl;
			cout << "\"A dangerous force has taken hold has taken our enchanted grove. You are the one to stop it.\" he said." << endl;
			cout << "So, you embarked on your journey, with only your trusty familiar to guide you. . . " << endl << endl;

			cout << "What is your name?" << endl;
			cin.ignore();
			getline(cin, userName);
			if (userName == "upupdowndownleftrightleftrightbastart") {
				userName = "Konami";
				cout << endl << "No extra lives for you, " << userName << "!" << endl << endl;
			}
			else if (userName == "Red" || userName == "Blue") {
				cout << endl << "Hey! You're in the wrong game!" << endl << endl;
			}
			else if (userName == "Link" || userName == "Zelda") {
				cout << endl << "It's dangerous to go alone. Take this!" << endl << endl;
			}
			else {
				cout << endl << "Hello, " << userName << "." << endl << endl;
			}

			cout << "Choose your familiar: " << endl << endl;
			cout << "1. Lava Lizard" << endl;
			cout << "2. Earth Wolf" << endl;
			cout << "3. Water Otter" << endl;
			cin >> userChoice;
			if (userChoice == 1) { //LAVA LIZARD DONE
				printLizard();

				cout << endl << "What would you like to name your familiar?" << endl;
				cin.ignore();
				getline(cin, familiarName);
				LavaLizard liz(familiarName);
				Familiar* l = &liz;
				familiar = "Lava Lizard";

				if (familiarName == "Charmander" || familiarName == "charmander" || familiarName == "CHARMANDER") {
					cout << "Don't tell Satoshi!" << endl << endl;
				}
				else if (familiarName == "Godzilla" || familiarName == "godzilla" || familiarName == "GODZILLA") {
					cout << "ROOOOOOOOAAAAAARRRRRRRR" << endl << endl;
				}
				else {
					cout << endl << "Ah, " << familiarName << ", an excellent choice." << endl << endl;
				}
				printTree();

				cout << "You and your familiar enter the enchanted grove." << endl;
				cout << "The once flourishing forest is now corrupted, a strange dark energy seeping out of the trees." << endl;
				cout << "You have a strange feeling in your gut, when suddenly, you are attacked!" << endl << endl;

				cout << "Battle Start! A " << e1.getType() << " has appeared, it looks distressed." << endl; //ENEMY 1 LAVA LIZARD

				battle(l, ep1);


				if (e1.getHP() <= 0) {
					round++;
					isTurn = true;
					cout << "Congratulations! You have defeated the " << e1.getType() << "." << endl << endl;
					cout << "What would you like to do?" << endl << endl;
					cout << "1. Continue" << endl;
					cout << "2. Exit" << endl;
					cin >> userChoice;
					saveGame(userName, familiarName, familiar, round);
					if (userChoice == 1) {

						printCamp();

						cout << "\'How strange. That deer didn't look anything like a normal one.\' You thought." << endl;
						cout << "Even " << familiarName << " looked on edge. Something is definitely off here." << endl;
						cout << "You and your familiar tuck in for the night, making camp. You are awoken late by a high pitch yelp." << endl;
						cout << "You stand just in time to barely dodge a jet black coyote lunging!" << endl << endl;

						cout << "Battle Start! A " << e2.getType() << " has appeared, it looks aggressive." << endl; //ENEMY 2 LAVA LIZARD

						battle(l, ep2);


						if (e2.getHP() <= 0) {
							round++;
							cout << "Congratulations! You have defeated the " << e2.getType() << "." << endl << endl;
							cout << "What would you like to do?" << endl << endl;
							cout << "1. Continue" << endl;
							cout << "2. Exit" << endl;
							cin >> userChoice;
							saveGame(userName, familiarName, familiar, round);
							if (userChoice == 1) {

								printDireWolf();

								cout << "Neither you nor " << familiarName << " can sleep, so you decide to move forth." << endl;
								cout << "You travel deep into the thicket, almost completely entrapped by the void." << endl;
								cout << "There's a strange rumbling behind you, and your stomach drops." << endl << endl;

								cout << "Battle Start! A " << e3.getType() << " has appeared. This can't be good." << endl; //ENEMY 3 LAVA LIZARD
								battle(l, ep3);


								if (e3.getHP() <= 0) {
									round++;
									cout << "Congratulations! You have defeated the " << e3.getType() << "." << endl << endl;
									
									cout << "You and " << familiarName << " return to the palace promptly." << endl;
									cout << "King Damien beams with pride, proclaiming you heroes for your valient efforts." << endl;
									cout << "\"To " << userName << " and " << familiarName << "! The saviours of Azuweth!\"" << endl << endl << endl;

									printFin();

									cout << endl << "Now Exiting, thank you for playing!" << endl;
									exit(0);
								}
								else if (liz.getHP() <= 0) {
									cout << "Oh no! " << liz.getName() << " has fainted!" << endl;
									cout << endl << "Now Exiting, thank you for playing!" << endl;
									exit(0);
								}

							}
							else if (userChoice == 2) {
								cout << endl << "Now Exiting, thank you for playing!" << endl;
								exit(0);
							}
						}
						else if (liz.getHP() <= 0) {
							cout << "Oh no! " << liz.getName() << " has fainted!" << endl;
							cout << endl << "Now Exiting, thank you for playing!" << endl;
							exit(0);
						}
					}
					else if (userChoice == 2) {
						cout << endl << "Now Exiting, thank you for playing!" << endl;
						exit(0);
					}
				}
				else if (liz.getHP() <= 0) {
					cout << "Oh no! " << liz.getName() << " has fainted!" << endl;
					cout << endl << "Now Exiting, thank you for playing!" << endl;
					exit(0);
				}

			}
			else if (userChoice == 2) { //EARTH WOLF DONE
				printWolf();

				cout << endl << "What would you like to name your familiar?" << endl;
				cin.ignore();
				getline(cin, familiarName);
				EarthWolf wolf(familiarName);
				Familiar* w = &wolf;
				familiar = "Earth Wolf";

				if (familiarName == "Ghost" || familiarName == "GHOST" || familiarName == "ghost") {
					cout << "We know no king but the King in the North whose name is Stark." << endl << endl;
				}
				else if (familiarName == "Kyle" || familiarName == "kyle" || familiarName == "KYLE") {
					cout << "Never trust a sheep in wolf's clothing." << endl << endl;
				}
				else {
					cout << endl << "Ah, " << familiarName << ", an excellent choice." << endl << endl;
				}

				printTree();

				cout << "You and your familiar enter the enchanted grove." << endl;
				cout << "The once flourishing forest is now corrupted, a strange dark energy seeping out of the trees." << endl;
				cout << "You have a strange feeling in your gut, when suddenly, you are attacked!" << endl << endl;

				cout << "Battle Start! A " << e1.getType() << " has appeared, it looks distressed." << endl; //ENEMY 1 EARTH WOLF

				battle(w, ep1);

				if (e1.getHP() <= 0) {
					round++;
					cout << "Congratulations! You have defeated the " << e1.getType() << "." << endl << endl;
					cout << "What would you like to do?" << endl << endl;
					cout << "1. Continue" << endl;
					cout << "2. Exit" << endl;
					cin >> userChoice;
					saveGame(userName, familiarName, familiar, round);
					if (userChoice == 1) {
						printCamp();

						cout << "\'How strange. That deer didn't look anything like a normal one.\' You thought." << endl;
						cout << "Even " << familiarName << " looked on edge. Something is definitely off here." << endl;
						cout << "You and your familiar tuck in for the night, making camp. You are awoken late by a high pitch yelp." << endl;
						cout << "You stand just in time to barely dodge a jet black coyote lunging!" << endl << endl;

						cout << "Battle Start! A " << e2.getType() << " has appeared, it looks aggressive." << endl; //ENEMY 2 EARTH WOLF
						
						battle(w, ep2);

						if (e2.getHP() <= 0) {
							round++;
							cout << "Congratulations! You have defeated the " << e2.getType() << "." << endl << endl;
							cout << "What would you like to do?" << endl << endl;
							cout << "1. Continue" << endl;
							cout << "2. Exit" << endl;
							cin >> userChoice;
							saveGame(userName, familiarName, familiar, round);
							if (userChoice == 1) {

								printDireWolf();

								cout << "Neither you nor " << familiarName << " can sleep, so you decide to move forth." << endl;
								cout << "You travel deep into the thicket, almost completely entrapped by the void." << endl;
								cout << "There's a strange rumbling behind you, and your stomach drops." << endl << endl;

								cout << "Battle Start! A " << e3.getType() << " has appeared. This can't be good." << endl; //ENEMY 3 EARTH WOLF
								battle(w, ep3);

								if (e3.getHP() <= 0) {
									round++;
									cout << "Congratulations! You have defeated the " << e3.getType() << "." << endl << endl;
									
									cout << "You and " << familiarName << " return to the palace promptly." << endl;
									cout << "King Damien beams with pride, proclaiming you heroes for your valient efforts." << endl;
									cout << "\"To " << userName << " and " << familiarName << "! The saviours of Azuweth!\"" << endl << endl << endl;

									printFin();

									cout << endl << "Now Exiting, thank you for playing!" << endl;
									exit(0);

								}
								else if (wolf.getHP() <= 0) {
									cout << "Oh no! " << wolf.getName() << " has fainted!" << endl;
								}
							}
							else if (userChoice == 2) {
								cout << endl << "Now Exiting, thank you for playing!" << endl;
								exit(0);
							}
						}
						else if (wolf.getHP() <= 0) {
							cout << "Oh no! " << wolf.getName() << " has fainted!" << endl;
						}
					}
					else if (userChoice == 2) {
						cout << endl << "Now Exiting, thank you for playing!" << endl;
						exit(0);
					}
				}
				else if (wolf.getHP() <= 0) {
					cout << "Oh no! " << wolf.getName() << " has fainted!" << endl;
				}
			}
			else if (userChoice == 3) { //WATER OTTER DONE
				printOtter();


				cout << endl << "What would you like to name your familiar?" << endl;
				cin.ignore();
				getline(cin, familiarName);
				WaterOtter otter(familiarName);
				Familiar* o = &otter;
				familiar = "Water Otter";
				if (familiarName == "Lylla" || familiarName == "LYLLA" || familiarName == "lylla") {
					cout << "My beloved raccoon. The story has been yours all along. You just didn't know it. - " << familiarName << endl << endl;
				}
				else if (familiarName == "Rosa" || familiarName == "ROSA" || familiarName == "rosa") {
					cout << familiarName << ", the best name, obviously!" << endl << endl;
				}
				else {
					cout << endl << "Ah, " << familiarName << ", an excellent choice." << endl << endl;
				}

				printTree();

				cout << "You and your familiar enter the enchanted grove." << endl;
				cout << "The once flourishing forest is now corrupted, a strange dark energy seeping out of the trees." << endl;
				cout << "You have a strange feeling in your gut, when suddenly, you are attacked!" << endl << endl;

				cout << "Battle Start! A " << e1.getType() << " has appeared, it looks distressed." << endl; //ENEMY 1 WATER OTTER

				battle(o, ep1);

				if (e1.getHP() <= 0) {
					round++;
					cout << "Congratulations! You have defeated the " << e1.getType() << "." << endl << endl;
					cout << "What would you like to do?" << endl << endl;
					cout << "1. Continue" << endl;
					cout << "2. Exit" << endl;
					cin >> userChoice;
					saveGame(userName, familiarName, familiar, round);
					if (userChoice == 1) {
						printCamp();

						cout << "\'How strange. That deer didn't look anything like a normal one.\' You thought." << endl;
						cout << "Even " << familiarName << " looked on edge. Something is definitely off here." << endl;
						cout << "You and your familiar tuck in for the night, making camp. You are awoken late by a high pitch yelp." << endl;
						cout << "You stand just in time to barely dodge a jet black coyote lunging!" << endl << endl;

						cout << "Battle Start! A " << e2.getType() << " has appeared, it looks aggressive." << endl; //ENEMY 2 WATER OTTER
						otter.setHP(25);
						otter.setDefense(5);
						specialLastTurn = false;
						isTurn = true;
						battle(o, ep2);

						if (e2.getHP() <= 0) {
							round++;
							cout << "Congratulations! You have defeated the " << e2.getType() << "." << endl << endl;
							cout << "What would you like to do?" << endl << endl;
							cout << "1. Continue" << endl;
							cout << "2. Exit" << endl;
							cin >> userChoice;
							saveGame(userName, familiarName, familiar, round);
							if (userChoice == 1) {

								printDireWolf();

								cout << "Neither you nor " << familiarName << " can sleep, so you decide to move forth." << endl;
								cout << "You travel deep into the thicket, almost completely entrapped by the void." << endl;
								cout << "There's a strange rumbling behind you, and your stomach drops." << endl << endl;

								cout << "Battle Start! A " << e3.getType() << " has appeared. This can't be good." << endl; //ENEMY 3 WATER OTTER
								battle(o, ep3);

								if (e3.getHP() <= 0) {
									round++;
									cout << "Congratulations! You have defeated the " << e3.getType() << "." << endl << endl;
									
									cout << "You and " << familiarName << " return to the palace promptly." << endl;
									cout << "King Damien beams with pride, proclaiming you heroes for your valient efforts." << endl;
									cout << "\"To " << userName << " and " << familiarName << "! The saviours of Azuweth!\"" << endl << endl << endl;

									printFin();

									cout << endl << "Now Exiting, thank you for playing!" << endl;
									exit(0);
								}
								else if (otter.getHP() <= 0) {
									cout << "Oh no! " << otter.getName() << " has fainted!" << endl;
									cout << endl << "Now Exiting, thank you for playing!" << endl;
									exit(0);
								}
							}
							else if (userChoice == 2) {
								cout << endl << "Now Exiting, thank you for playing!" << endl;
								exit(0);
							}
						}
						else if (otter.getHP() <= 0) {
							cout << "Oh no! " << otter.getName() << " has fainted!" << endl;
							cout << endl << "Now Exiting, thank you for playing!" << endl;
							exit(0);
						}
					}
					else if (userChoice == 2) {
						cout << endl << "Now Exiting, thank you for playing!" << endl;
						exit(0);
					}
				}
				else if (otter.getHP() <= 0) {
					cout << "Oh no! " << otter.getName() << " has fainted!" << endl;
					cout << endl << "Now Exiting, thank you for playing!" << endl;
					exit(0);
				}
			}
		}
		else if (userChoice == 2) {
			cout << endl << "Now loading savefile." << endl;
			loadGame(userName, familiarName, familiar, round);

			if (round == 1) {
				if (familiar == "Lava Lizard") {
					LavaLizard liz(familiarName);
					Familiar* l = &liz;

					printCamp();

					cout << "\'How strange. That deer didn't look anything like a normal one.\' You thought." << endl;
					cout << "Even " << familiarName << " looked on edge. Something is definitely off here." << endl;
					cout << "You and your familiar tuck in for the night, making camp. You are awoken late by a high pitch yelp." << endl;
					cout << "You stand just in time to barely dodge a jet black coyote lunging!" << endl << endl;

					cout << "Battle Start! A " << e2.getType() << " has appeared, it looks aggressive." << endl; //ENEMY 2 LAVA LIZARD
					battle(l, ep2);

					cout << e2.getHP();
					if (e2.getHP() <= 0) {
						round++;
						cout << "Congratulations! You have defeated the " << e2.getType() << "." << endl << endl;
						cout << "What would you like to do?" << endl << endl;
						cout << "1. Continue" << endl;
						cout << "2. Exit" << endl;
						cin >> userChoice;
						saveGame(userName, familiarName, familiar, round);
						if (userChoice == 1) {

							printDireWolf();

							cout << "Neither you nor " << familiarName << " can sleep, so you decide to move forth." << endl;
							cout << "You travel deep into the thicket, almost completely entrapped by the void." << endl;
							cout << "There's a strange rumbling behind you, and your stomach drops." << endl << endl;

							cout << "Battle Start! A " << e3.getType() << " has appeared. This can't be good." << endl; //ENEMY 3 LAVA LIZARD
							battle(l, ep3);

							if (e3.getHP() <= 0) {
								round++;
								cout << "Congratulations! You have defeated the " << e3.getType() << "." << endl << endl;

								cout << "You and " << familiarName << " return to the palace promptly." << endl;
								cout << "King Damien beams with pride, proclaiming you heroes for your valient efforts." << endl;
								cout << "\"To " << userName << " and " << familiarName << "! The saviours of Azuweth!\"" << endl << endl << endl;

								printFin();

								cout << endl << "Now Exiting, thank you for playing!" << endl;
								exit(0);
							}
							else if (liz.getHP() <= 0) {
								cout << "Oh no! " << liz.getName() << " has fainted!" << endl;
							}

						}
						else if (userChoice == 2) {
							cout << endl << "Now Exiting, thank you for playing!" << endl;
							exit(0);
						}
					}
					else if (liz.getHP() <= 0) {
						cout << "Oh no! " << liz.getName() << " has fainted!" << endl;
					}
				}
				else if (familiar == "Earth Wolf") {
					EarthWolf wolf(familiarName);
					Familiar* w = &wolf;

					printCamp();

					cout << "\'How strange. That deer didn't look anything like a normal one.\' You thought." << endl;
					cout << "Even " << familiarName << " looked on edge. Something is definitely off here." << endl;
					cout << "You and your familiar tuck in for the night, making camp. You are awoken late by a high pitch yelp." << endl;
					cout << "You stand just in time to barely dodge a jet black coyote lunging!" << endl << endl;

					cout << "Battle Start! A " << e2.getType() << " has appeared, it looks aggressive." << endl; //ENEMY 2 EARTH WOLF
					battle(w, ep2);

					if (e2.getHP() <= 0) {
						round++;
						cout << "Congratulations! You have defeated the " << e2.getType() << "." << endl << endl;
						cout << "What would you like to do?" << endl << endl;
						cout << "1. Continue" << endl;
						cout << "2. Exit" << endl;
						cin >> userChoice;
						saveGame(userName, familiarName, familiar, round);
						if (userChoice == 1) {

							printDireWolf();

							cout << "Neither you nor " << familiarName << " can sleep, so you decide to move forth." << endl;
							cout << "You travel deep into the thicket, almost completely entrapped by the void." << endl;
							cout << "There's a strange rumbling behind you, and your stomach drops." << endl << endl;

							cout << "Battle Start! A " << e3.getType() << " has appeared. This can't be good." << endl; //ENEMY 3 EARTH WOLF
							battle(w, ep3);

							if (e3.getHP() <= 0) {
								round++;
								cout << "Congratulations! You have defeated the " << e3.getType() << "." << endl << endl;

								cout << "You and " << familiarName << " return to the palace promptly." << endl;
								cout << "King Damien beams with pride, proclaiming you heroes for your valient efforts." << endl;
								cout << "\"To " << userName << " and " << familiarName << "! The saviours of Azuweth!\"" << endl << endl << endl;

								printFin();

								cout << endl << "Now Exiting, thank you for playing!" << endl;
								exit(0);

							}
							else if (wolf.getHP() <= 0) {
								cout << "Oh no! " << wolf.getName() << " has fainted!" << endl;
							}
						}
						else if (userChoice == 2) {
							cout << endl << "Now Exiting, thank you for playing!" << endl;
							exit(0);
						}
					}
					else if (wolf.getHP() <= 0) {
						cout << "Oh no! " << wolf.getName() << " has fainted!" << endl;
					}
				}
				else if (familiar == "Water Otter") {
					WaterOtter otter(familiarName);
					Familiar* o = &otter;

					printCamp();

					cout << "\'How strange. That deer didn't look anything like a normal one.\' You thought." << endl;
					cout << "Even " << familiarName << " looked on edge. Something is definitely off here." << endl;
					cout << "You and your familiar tuck in for the night, making camp. You are awoken late by a high pitch yelp." << endl;
					cout << "You stand just in time to barely dodge a jet black coyote lunging!" << endl << endl;

					cout << "Battle Start! A " << e2.getType() << " has appeared, it looks aggressive." << endl; //ENEMY 2 WATER OTTER
					battle(o, ep2);

					if (e2.getHP() <= 0) {
						round++;
						cout << "Congratulations! You have defeated the " << e2.getType() << "." << endl << endl;
						cout << "What would you like to do?" << endl << endl;
						cout << "1. Continue" << endl;
						cout << "2. Exit" << endl;
						cin >> userChoice;
						saveGame(userName, familiarName, familiar, round);
						if (userChoice == 1) {

							printDireWolf();

							cout << "Neither you nor " << familiarName << " can sleep, so you decide to move forth." << endl;
							cout << "You travel deep into the thicket, almost completely entrapped by the void." << endl;
							cout << "There's a strange rumbling behind you, and your stomach drops." << endl << endl;

							cout << "Battle Start! A " << e3.getType() << " has appeared. This can't be good." << endl; //ENEMY 3 WATER OTTER
							battle(o, ep3);

							if (e3.getHP() <= 0) {
								round++;
								cout << "Congratulations! You have defeated the " << e3.getType() << "." << endl << endl;

								cout << "You and " << familiarName << " return to the palace promptly." << endl;
								cout << "King Damien beams with pride, proclaiming you heroes for your valient efforts." << endl;
								cout << "\"To " << userName << " and " << familiarName << "! The saviours of Azuweth!\"" << endl << endl << endl;

								printFin();

								cout << endl << "Now Exiting, thank you for playing!" << endl;
								exit(0);
							}
							else if (otter.getHP() <= 0) {
								cout << "Oh no! " << otter.getName() << " has fainted!" << endl;
							}
						}
						else if (userChoice == 2) {
							cout << endl << "Now Exiting, thank you for playing!" << endl;
							exit(0);
						}
					}
				}
			}
			else if (round == 2) {
				if (familiar == "Lava Lizard") {
					LavaLizard liz(familiarName);
					Familiar* l = &liz;

					printDireWolf();

					cout << "Neither you nor " << familiarName << " can sleep, so you decide to move forth." << endl;
					cout << "You travel deep into the thicket, almost completely entrapped by the void." << endl;
					cout << "There's a strange rumbling behind you, and your stomach drops." << endl << endl;

					cout << "Battle Start! A " << e3.getType() << " has appeared. This can't be good." << endl; //ENEMY 3 LAVA LIZARD
					battle(l, ep3);

					if (e3.getHP() <= 0) {
						round++;
						cout << "Congratulations! You have defeated the " << e3.getType() << "." << endl << endl;

						cout << "You and " << familiarName << " return to the palace promptly." << endl;
						cout << "King Damien beams with pride, proclaiming you heroes for your valient efforts." << endl;
						cout << "\"To " << userName << " and " << familiarName << "! The saviours of Azuweth!\"" << endl << endl << endl;

						printFin();

						cout << endl << "Now Exiting, thank you for playing!" << endl;
						exit(0);
					}
					else if (liz.getHP() <= 0) {
						cout << "Oh no! " << liz.getName() << " has fainted!" << endl;
					}
				}
				else if (familiar == "Earth Wolf") {
					EarthWolf wolf(familiarName);
					Familiar* w = &wolf;

					printDireWolf();

					cout << "Neither you nor " << familiarName << " can sleep, so you decide to move forth." << endl;
					cout << "You travel deep into the thicket, almost completely entrapped by the void." << endl;
					cout << "There's a strange rumbling behind you, and your stomach drops." << endl << endl;

					cout << "Battle Start! A " << e3.getType() << " has appeared. This can't be good." << endl; //ENEMY 3 EARTH WOLF
					battle(w, ep3);

					if (e3.getHP() <= 0) {
						round++;
						cout << "Congratulations! You have defeated the " << e3.getType() << "." << endl << endl;

						cout << "You and " << familiarName << " return to the palace promptly." << endl;
						cout << "King Damien beams with pride, proclaiming you heroes for your valient efforts." << endl;
						cout << "\"To " << userName << " and " << familiarName << "! The saviours of Azuweth!\"" << endl << endl << endl;

						printFin();

						cout << endl << "Now Exiting, thank you for playing!" << endl;
						exit(0);

					}
					else if (wolf.getHP() <= 0) {
						cout << "Oh no! " << wolf.getName() << " has fainted!" << endl;
					}
				}
				else if (familiar == "Water Otter") {
					WaterOtter otter(familiarName);
					Familiar* o = &otter;

					printDireWolf();

					cout << "Neither you nor " << familiarName << " can sleep, so you decide to move forth." << endl;
					cout << "You travel deep into the thicket, almost completely entrapped by the void." << endl;
					cout << "There's a strange rumbling behind you, and your stomach drops." << endl << endl;

					cout << "Battle Start! A " << e3.getType() << " has appeared. This can't be good." << endl; //ENEMY 3 WATER OTTER
					battle(o, ep3);

					if (e3.getHP() <= 0) {
						round++;
						cout << "Congratulations! You have defeated the " << e3.getType() << "." << endl << endl;

						cout << "You and " << familiarName << " return to the palace promptly." << endl;
						cout << "King Damien beams with pride, proclaiming you heroes for your valient efforts." << endl;
						cout << "\"To " << userName << " and " << familiarName << "! The saviours of Azuweth!\"" << endl << endl << endl;

						printFin();

						cout << endl << "Now Exiting, thank you for playing!" << endl;
						exit(0);
					}
					else if (otter.getHP() <= 0) {
						cout << "Oh no! " << otter.getName() << " has fainted!" << endl;
					}
				}
			}
			else if (round != 0) {
				
				cout << "It appears you have already completed the game. Consider starting a new one!";
			}
		}
		else {
			cout << "Invalid option, please try again!";
		}
		cin >> userChoice;
	}
	cout << endl << "Now Exiting, thank you for playing!" << endl;
	return 0;
}