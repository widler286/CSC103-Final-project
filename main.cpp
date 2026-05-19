// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser

#include<iostream>
#include<ctime>
#include<cctype>
#include<string>
#include<cstdlib>
#include<thread>
#include<chrono>

using namespace std;

bool firstGameCleared = false;
bool secondGameCleared = false;
bool thirdGameCleared = false;

// Function to slow down the output and make a typewriter effect

void typewriter(const string& text, int delay = 50) {
    
    for (char c : text) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(delay));
    }
    cout << endl;
}

void StartStory() {
    cout << "You are in the future where aliens discovered Earth and possess technologies superior to ours" << endl;
    cout << "__________________________________________________________" << endl;
    cout << "They come from different galaxies and each species have their unique traits" << endl;
    cout << "__________________________________________________________" << endl;
    cout << "Contrarily to popular thought, they are welcoming and teach humans about advanced technologies" << endl;
    cout << "__________________________________________________________" << endl;
    cout << "Every four year, they organised an intergalactic tournament where different games are being held " 
         << "in different part of the Universe" << endl;
    cout << "__________________________________________________________" << endl;
    cout << "You decided to represent the human race for this year and faced the thoughest opponents in the Universe" << endl;
    cout << "__________________________________________________________" << endl;
    cout << "Each game is being held in a different planet and represent the culture and value of that "
         << "specific Planet" << endl;
    cout << "__________________________________________________________" << endl;
    cout << "GOOD LUCK!!!" << endl;
}

void SecondStory() {
    system ("clear");
    cout << "🪐Planet HUBSTARIA🪐" << endl;
    cout << endl;
    cout << endl;
    cout << "_____________________________________________________________" << endl;
    cout << "In a land of myth and a time of magic, the destiny of a great kingdom rests on the shoulders"
         << " of a Panda. His name: PO" << endl;
    cout << "_____________________________________________________________" << endl;
    cout << "But one day, the tiger Tai Lung escape from prison and promised to spread chaos and terror" << endl;
    cout << "_____________________________________________________________" << endl;
    cout << "Only the dragon warrior can save the kingdom. To do so, Po needs to defeat Tai Lung in a battle"
         << endl;
    
}

class Challenger {
    
    private:
        int totalPoints = 0;
        int damage = 2;
        
    public:
        Challenger() {
            
            cout << endl;
            cout << endl;
            typewriter ("⬣ PLANET COLOSSIUS ⬣");
            cout << endl;
            cout << endl;
            typewriter ("Your first game is in the planet of a hexagonal shape");
            typewriter ("You should expect some math or logical reasoning related questions");
            typewriter ("You now have 0 points. You will earn 1 point for each question answered correctly");
            typewriter ("You can face the sentinel once you earn 3 points");
            typewriter ("You lose the game if you have less than 0 points");
        }
        
        // Function adding the points and will be call in the next class when player answer correctly
        void AddTotalPoints(int bonus) {
            
            totalPoints += bonus;
        }
        
        // Getter to return the number of points
        int GetTotalPoints() {
            
            return totalPoints;
        } 
        
        // Function to call when user enter an incorrect answer
        void DamageTaken(int damage)  {
            
            cout << "_________________________________________" << endl;
            typewriter ("Incorrect answer!");
            cout << "_________________________________________" << endl;
            typewriter ("You will now lose 2 points");
            cout << "_________________________________________" << endl;
            
            totalPoints -= damage;
            
            if (totalPoints < 0) {
                
                typewriter ("You've lost all your points");
                cout << "_________________________________________" << endl;
                typewriter ("Better luck next time!!!");
                cout << "_________________________________________" << endl;
            }
            
            else {
                
                typewriter ("Your total points is: "); cout << totalPoints << endl;
                typewriter ("Be sure of your calculation before typing the answer");
                typewriter ("Let's try again");
                
                system("clear");
            }
        }
        
};

class Sentinel {
    
    private:
    int bonus = 1;
    
    public:
        
        Sentinel(){
            
        }
        // i used a function done in one of zybooks lab to find the Fibonacci number by recursion
        int Fibonacci(int n) {
   
            if (n<0) {
            return -1;
            }
            if (n==0) {
            return 0;
            }
            if (n==1) {
            return 1;
            }   
        
            return Fibonacci(n-1)+Fibonacci(n-2);
      
    }
    
        // Function used for correct answers and called the AddTotalPoints function 
        // created in the Challenger class
        void DamageTaken(Challenger& challenger, int bonus) {
            
            cout << "_________________________________________" << endl;
            typewriter ("Correct answer!");
            cout << "_________________________________________" << endl;
            typewriter ("You will now earn 1 bonus point");
            cout << "_________________________________________" << endl;
            
            challenger.AddTotalPoints(bonus);
            
            // the bool helps to access the next game
            if (challenger.GetTotalPoints()==3) {
                firstGameCleared = true;
                
                typewriter ("You have completed the first part of this challenge");
                cout << "___________________________________________________" << endl;
                typewriter ("You can now meet the Sentinel");
                cout << endl;
                typewriter ("The Sentinel: \"Congratulations Warriors!\"");
                typewriter ("You've proven yourself worthy of passing through my gate");
                typewriter ("You can now access the next planet by entering through");
            }
            else {
                
                typewriter ("Keep going! You're doing great");
                typewriter ("Your total points is: "); cout << challenger.GetTotalPoints() << endl;
                system("clear");
            }
        
        }
};

class Player {
    // Each class contains functions for when the player take a hit
    
    private:
    // the range of damage is different for both players
        int health = 100;
        int maxDamage = 20;
        int minDamage = 15;
        int maxHealing = 26;
        int minHealing = 22;
    
    public:
        Player() {
            
            cout << "Po's health: " << health << endl;
            cout << "_____________________________________" << endl;
            cout << "Po's attack range: " << minDamage << "-" << maxDamage << endl;
            cout << "_____________________________________" << endl;
            cout << "Po's healing range: " << minHealing << "-" << maxHealing << endl;
            cout << "_____________________________________" << endl;
        }
        int GetHealth() {
            return health;
        }
        void DamageTaken(int damage) {
            
                typewriter ("Po has been hit!");
                typewriter ("Tai Lung gives an attack of "); cout << damage; typewriter (" to Po");
                
                health -= damage;
                if(health > 0) {
                    typewriter ("Po's health after Tai Lung attack is "); cout << health << endl;
                }
                else {
                    typewriter ("The dragon warrior has lost😔😞😔");
                }
        }
        int DamageGiven() {
            
            srand(time(0));
            int randomDamage;
            
            // We use this formula in on of the previous zybooks lab
            randomDamage = (rand() % (maxDamage-minDamage+1) + minDamage);
            
            return randomDamage;
        }
        void Healing () {
            // it helps when the player is almost dead to have a chance to win
            srand(time(0));
            int randomHealing;
            
            // same formula
            randomHealing = (rand() % (maxHealing-minHealing+1) + minHealing);
            health += randomHealing;
            
            cout << "__________________________________________________" << endl;
            typewriter ("Po receives "); cout << randomHealing; typewriter (" healing points");
            cout << "__________________________________________________" << endl;
            typewriter ("Po's health after healing is: "); cout << health << endl;
        }
};

class Enemy {
    
    private: 
    // I intentionnaly made the opponent stronger
    // same function used in both player and enemy classes
        int health = 100;
        int maxDamage = 25;
        int minDamage = 20;
        
    public:
        Enemy() {
            cout << endl;
            cout << endl;
            cout << "Tiger's Intro:" << endl;
            cout << "_____________________________________" << endl;
            cout << "I am the true dragon warrior!!!" << endl;
            cout << "_____________________________________" << endl;
            cout << "Tai Lung's health: " << health << endl;
            cout << "_____________________________________" << endl;
            cout << "Tai Lung attack range is: " << minDamage << "-" << maxDamage << endl;
            cout << "_____________________________________" << endl; 
        }
        
        int GetHealth() {
            return health;
        }
        
        void DamageTaken(int damage) {
            
                typewriter ("Tai Lung has been hit!");
                typewriter ("Po gives an attack of "); cout << damage; typewriter (" to Tai Lung");
                
                health -= damage;
                
                if (health < 1) {
                    typewriter ("The dragon warrior has won 🏆🎉🥇");
                    
                    secondGameCleared = true;
                    system("clear");
                    typewriter ("You have cleared the game. You can now access through the next door.");
                }
                else {
                    
                    typewriter ("Tai Lung's health after the attack of Po is "); cout << health << endl;
                }
        }
        int DamageGiven() {
            
            srand(time(0));
            int randomDamage;
            
            // We used this formula in one of the previous zybooks lab
            randomDamage = (rand() % (maxDamage-minDamage+1) + minDamage);
            
            return randomDamage;
        }
};

class Sphinx {
    
    // the value for damage is constant for the last game
    private:
        int health = 40;
        int damage = 10;
        
    public:
        Sphinx() {
            cout << endl;
            cout << endl;
            cout << "The Sphinx's health is 40. Each question answered correctly remove "
                 << "10 points from his life. Answer 4 questions before losing all your "
                 << "life points to clear the game" << endl;
            cout << "Read the riddle carefully before typing your answer" << endl;
            cout << "___________________________________________________" << endl;
            
            system("clear");
            
            typewriter ("Tresspassers in the house of the king, answer my riddle or cease to be");
            typewriter ("To whitch you replied: \"Go on. I'm waiting\"");
            
        }
        
        int GetHealth() {
            
            return health;
        }
        
        void DamageTaken (int damage) {
            
            cout << "_________________________________________" << endl;
            typewriter ("Correct answer!");
            cout << "_________________________________________" << endl;
            typewriter ("The sphinx has been hit");
            cout << "_________________________________________" << endl;
            
            health -= damage;
            
            if (health > 0) {
                
                typewriter ("You are getting closer to the final prize");
                cout << "_________________________________________" << endl;
                typewriter ("The Sphinx health now is: "); cout << health << endl;
                cout << "_________________________________________" << endl;
                
                system("clear");
            }
            else {
                
                thirdGameCleared = true;
                
                system("clear");
                
                typewriter ("⭐️⭐️⭐Congratulations⭐️⭐️⭐");
                typewriter ("You have cleared the last game and completed your journey");
                typewriter ("You've been awarded the 🎖️Medal of Legends🎖");
                typewriter ("Highest Decoration In The Universe");
                
            }
        }
        
};

class Witcher {
    
    //same function as Sphinx class
    private:
        int health = 30;
        int damage = 10;
    
    public:
        Witcher() {
            
            cout << endl;
            cout << "🌎PLANET EARTH🌎" << endl;
            cout << endl;
            cout << endl;
            typewriter ("Congratulations! You are doing great on your journey");
            typewriter ("A great warrior also needs to be a wise man");
            typewriter ("For your final step, you will face the Sphinx of Egypt");
            typewriter ("Your health is 30. Each incorrect answers cause an attack from the Sphinx");
            typewriter ("You lose the game if you've suffered three attacks.");
            cout << "____________________________________________________" << endl;
            cout << "____________________________________________________" << endl;
        }
        
        int GetHealth() {
            
            return health;
        }
        
        void DamageTaken(int damage) {
            cout << "_________________________________________" << endl;
            typewriter ("Incorrect answer!");
            cout << "_________________________________________" << endl;
            typewriter ("The Sphinx will now attack you");
            cout << "_________________________________________" << endl;
            
            health -= damage;
            
            if (health > 0) {
                typewriter ("You've been hit by the Sphinx");
                cout << "_________________________________________" << endl;
                typewriter ("Your health is now: "); cout << health << endl;
                cout << "_________________________________________" << endl;
                typewriter ("Think carefully before giving your answer");
                cout << "_________________________________________" << endl;
                
                system("clear");
            }
            else {
                typewriter ("You've lost all your life points");
                cout << "_________________________________________" << endl;
                typewriter ("Try better next time");
                cout << "_________________________________________" << endl;
                
            }
        }
};

// Passing the objects by reference to access and updage them outside the function
void FirstBattle(Challenger& challenger, Sentinel& sentinel) {
    //function for the ongoing battle 
    
    int usernumber;
    int fibonacciUser;
    int bonus = 1;
    int damage = 2;
    
    system("clear");
    
    do {
        cout << "Enter any positive integer" << endl;
        cout << "(If you enter any negative integer, the Fibonacci sequence is -1)" << endl;
        
        cin >> usernumber;
        
        typewriter ("What is the Fibonacci sequence in that number position?");
        
        cin >> fibonacciUser;
        
        if (fibonacciUser == sentinel.Fibonacci(usernumber)) {
            system("clear");
            sentinel.DamageTaken(challenger, bonus);
        }
        else {
            system("clear");
            challenger.DamageTaken(damage);
        }
    }
    while(challenger.GetTotalPoints()>-1 && challenger.GetTotalPoints()<3);
}

// Passing the objects by reference to access and updade them outside the function
void SecondBattle(Player& player, Enemy& enemy) {
    //function for the ongoing battle 
    
    char choice;
    
    system("clear");
    // With while loop i can only choose to attack or heal once
    // But the loop work using do-while
    do {
        cout << endl;
        cout << "Press A to attack or H to heal" << endl;
        cin >> choice;
    
        choice = toupper(choice);
        
        if (choice == 'A') {
            system("clear");
            enemy.DamageTaken(player.DamageGiven());
            
            if (enemy.GetHealth()>0) {
            cout << "_____________________________________________" << endl;
            cout << "_____________________________________________" << endl;
            typewriter ("Nice try Po! Now, let me show you my true power");
            player.DamageTaken(enemy.DamageGiven());
            }
        }
        else if (choice == 'H') {
            system("clear");
            player.Healing();
            
            if (enemy.GetHealth()>0) {
            typewriter ("Hahahh, you have to heal yourself Panda. Try to heal this!!!");
            player.DamageTaken(enemy.DamageGiven());
            }
        }
        else {
            system("clear");
            cout << "Incorrect key!!!" << endl;
        }
    }
    while (player.GetHealth()>0 && enemy.GetHealth()>0);
}


//Functions created for each questions that may be asked

bool Riddle1 (Witcher& witcher, Sphinx& sphinx, int damage) {
    string playerAnswer;
    int i;
    
    typewriter ("I never was. Am always to be. No one ever saw me, nor ever will.");
    typewriter ("And yet I am the confidence of all who live and breathe.");
    typewriter ("What am I?");
        
    cin >> playerAnswer;
        
    for (i=0; i<playerAnswer.size(); i++) {
        playerAnswer[i] = tolower(playerAnswer[i]);
    }
        
    if (playerAnswer == "tomorrow") {
        sphinx.DamageTaken(damage);
        return true;
    }
    else {
        witcher.DamageTaken(damage);
        return false;
    }
}

bool Riddle2(Witcher& witcher, Sphinx& sphinx, int damage) {
    string playerAnswer;
    int i;
    
    typewriter ("What I love, I do not carry. What I nurture, I do not feed.");
    typewriter ("What I live and die for is not mine alone.");
    typewriter ("What am I?");
        
    cin >> playerAnswer;
        
    for (i=0; i<playerAnswer.size(); i++) {
        playerAnswer[i] = tolower(playerAnswer[i]);
    }
        
    if (playerAnswer == "father") {
        sphinx.DamageTaken(damage);
        return true;
    }
    else {
        witcher.DamageTaken(damage);
        return false;
    }
}

bool Riddle3(Witcher& witcher, Sphinx& sphinx, int damage) {
    string playerAnswer;
    int i;
    
    typewriter ("Voiceless, it cries. Wingless, flutters. Toothless, bites");
    typewriter ("Mouthless, mutters.");
    typewriter ("What am I?");
        
    cin >> playerAnswer;
        
    for (i=0; i<playerAnswer.size(); i++) {
        playerAnswer[i] = tolower(playerAnswer[i]);
    }
        
    if (playerAnswer == "wind") {
        sphinx.DamageTaken(damage);
        return true;
    }
    else {
        witcher.DamageTaken(damage);
        return false;
    }
}

bool Riddle4(Witcher& witcher, Sphinx& sphinx, int damage) {
    string playerAnswer;
    int i;
    
    typewriter ("This thing all things they devour us, birds, beasts, trees, and flowers.");
    typewriter ("Gnaws iron bites steel, Grinds hard stones to meal,Slays king, ruins town");
    typewriter ("And beats high mountain down.");
    typewriter ("What am I?");
        
    cin >> playerAnswer; 
        
    for (i=0; i<playerAnswer.size(); i++) {
        playerAnswer[i] = tolower(playerAnswer[i]);
    }
        
    if (playerAnswer == "time") {
        sphinx.DamageTaken(damage);
        return true;
    }
    else {
        witcher.DamageTaken(damage);
        return false;
    }
}
    
bool Riddle5(Witcher& witcher, Sphinx& sphinx, int damage) {
    string playerAnswer;
    int i;
    
    typewriter ("You get embarrassed when you stand on me when everybody is watching");
    typewriter ("Women don't like to talk about the number they see on me");
    typewriter ("Everyone stands on me when nobody is around");
    typewriter ("What am I?");
        
    cin >> playerAnswer; 
        
    for (i=0; i<playerAnswer.size(); i++) {
        playerAnswer[i] = tolower(playerAnswer[i]);
    }
        
    if (playerAnswer == "scale") {
        sphinx.DamageTaken(damage);
        return true;
    }
    else {
        witcher.DamageTaken(damage);
        return false;
    }
        
}

bool Riddle6(Witcher& witcher, Sphinx& sphinx, int damage) {
    string playerAnswer;
    int i;
    
    typewriter ("My first is in window but not in pane. My second's in road but not in lane");
    typewriter ("My third is in oval but not in round. My fourth is in hearing but not in sound");
    typewriter ("My whole is known as a sign of peace. And from noah's ark won quick release.");
    typewriter ("What am I?");
        
        
        cin >> playerAnswer; 
        
        for (i=0; i<playerAnswer.size(); i++) {
            playerAnswer[i] = tolower(playerAnswer[i]);
        }
        
        if (playerAnswer == "dove") {
            sphinx.DamageTaken(damage);
            return true;
        }
        else {
            witcher.DamageTaken(damage);
            return false;
        }
}

bool Riddle7(Witcher& witcher, Sphinx& sphinx, int damage) {
    string playerAnswer;
    int i;
    
    typewriter ("In a tree you'll find me moving slow as can be.");
    typewriter ("My name is a sin but from them I am free.");
    typewriter ("What am I?");
        
    cin >> playerAnswer; 
        
    for (i=0; i<playerAnswer.size(); i++) {
        playerAnswer[i] = tolower(playerAnswer[i]);
    }
        
    if (playerAnswer == "sloth") {
        sphinx.DamageTaken(damage);
        return true;
    }
    else {
        witcher.DamageTaken(damage);
        return false;
    }
        
}

// Passing the objects by reference to access and update them outside the function
void FinalBattle(Witcher& witcher, Sphinx& sphinx) {
    //function for the ongoing battle 
    
    int damage = 10;
    
    // array created to point to all questions
    
    bool (*riddles[7]) (Witcher&, Sphinx&, int) = {
        Riddle1, Riddle2, Riddle3, Riddle4,
        Riddle5, Riddle6, Riddle7
    };
    
    bool used[7] = {false, false, false, false, false, false, false};
    int riddlesAvailable = 7;
    
    srand(time(0));
    
    system("clear");
    
    while(witcher.GetHealth()>0 && sphinx.GetHealth()>0) {
        
        // random formula to pick a function that hasn't been used yet
        
        int randomIndex;
        do {
            randomIndex = rand() % 7;
        }
        while (used[randomIndex]);
        
        used[randomIndex] = true;
        riddlesAvailable--;
        
        riddles[randomIndex](witcher, sphinx, damage);
    }
}

int main()
{
    char userInput;
    
    StartStory();
    
    do {
    // We need the do-while loop to start over when our player has lost
    system("clear");
    
    cout << "Welcome to your first game: " << endl;
    cout << "Press S to start the game" << endl;
    cin >> userInput;
    
    userInput = toupper(userInput);
    
    if (userInput == 'S') {
       Challenger Casp;
       Sentinel Patox;
       
       FirstBattle(Casp, Patox);
    }
    else {
        cout << "Incorrect key!!!" << endl;
    }
        
    if (firstGameCleared == true) {
        break;
    }
    }
    while (userInput == 'S');
    
    
    if (firstGameCleared == true) {
        
        do {
            SecondStory();
            
            system("clear");
            
            cout << "Welcome to Kung-Fu Panda" << endl;
            cout << "Press S to start the game" << endl;
            cin >> userInput;
    
            userInput = toupper(userInput);
    
            if (userInput == 'S') {
                Player Po;
                Enemy TaiLung;
            
                SecondBattle(Po, TaiLung);
            
            }
            else {
                cout << "Incorrect key!!!" << endl;
            }
        
            if (secondGameCleared == true) {
                break;
            }
        }
        while (firstGameCleared == true);
    
    }
    
    if (secondGameCleared == true) {
        do {
            system("clear");
            
            cout << "Welcome to your final combat: The Sphinx" << endl;
            cout << "Press S to start the game" << endl;
            
            cin >> userInput;
            
            userInput = toupper(userInput);
            
            if (userInput == 'S') {
                Witcher Gerald;
                Sphinx Egypt;
        
                FinalBattle(Gerald, Egypt);  
            }
            
            else {
                cout << "Incorrect key!!!" << endl;
            }
            
            if (thirdGameCleared == true) {
                break;
            }
        }
        while(secondGameCleared == true);
        
    }
        
    return 0;
}

// For the third game, i used claude ai to figure out how to randomly call a function
// to ask the riddle because it was boring when you lose and the questions where being 
// asked in order
// the first game is inspired on the Fibonacci sequence that we've seen many times
// the second game is inspired on the Kung-Fu Panda movie
// the third game is inspired on the movie : Gods Of Egypt
// and the riddles are found online
// i tried to clean the terminal screen using system("clear") but for some reason 
// it does not work on the online compiler.

// Using Sources
// https://claude.ai/share/ffc315a1-586d-4e93-96ed-cb336b46f269
// https://www.brainzilla.com/brain-teasers/riddles/EMEN46yR/you-get-embarrassed-when-you-stand-on-me-when-everybody-is-watching/
// https://stackoverflow.com/questions/7999604/clearing-the-terminal-screen?rq=3
// https://stackoverflow.com/questions/12078119/slowing-c-output-on-terminal


