#include <iostream>
#include <vector>

using std::vector;

int main(){

    int space;
    bool win = false;
    

    const int A1 = 1; //create the spaces
    const int A2 = 2;
    const int A3 = 3;

    const int B1 = 4;
    const int B2 = 5;
    const int B3 = 6;

    const int C1 = 7;
    const int C2 = 8;
    const int C3 = 9; 

    vector<int> win1 = {A1, A2, A3}; //vertical win
    vector<int> win2 = {B1, B2, B3};
    vector<int> win3 = {C1, C2, C3};

    vector<int> win4 = {A1, B1, C1}; //horizontal win
    vector<int> win5 = {A2, B2, C2};
    vector<int> win6 = {A3, B3, C3};

    vector<int> win7 = {A1, B2, C3}; //Diagonal win
    vector<int> win8 = {A3, B2, C1};

    vector<vector<int>> winVec = {win1, win2, win3, win4, win5, win6, win7, win8}; //all combinations of winning moves


    vector<int> user1; //stores user 1s pickes spaces
    vector<int> user2;
    vector<int> pickedNum; //stores all picked spaces by both users

    while (win == false) { 

        
            std::cout << "_ _ _ _ _ _ _" << std::endl;
            std::cout << "| 1 | 4 | 7 |" << std::endl;
            std::cout << "| 2 | 5 | 8 |" << std::endl;
            std::cout << "| 3 | 6 | 9 |" << std::endl;
            std::cout << "_ _ _ _ _ _ _" << std::endl;

            for (int i = 0; i < 9; i++) {  //maximum of 9 turns for the game and decides which user is picking a space
                if (i % 2 == 0){
                    std::cout << "User2 pick A Space" << std::endl;
                    std::cin >> space;
                    for (int j = 0; j < i; j++){
                        if (pickedNum.size() > 0) {
                            if (space == pickedNum.at(j)){ //checks if the space has already been picked by either user
                                std::cout << "Space Already Picked, pick another space: " << std::endl;
                                std::cin >> space;
                            }
                        }
                    }
                    user2.push_back(space); //fills user2 
                    pickedNum.push_back(space); //fills picked num w/newest value
                }
                else {
                    std::cout << "User1 pick A Space" << std::endl;
                    std::cin >> space;
                    for (int j = 0; j < i; j++){
                        if (pickedNum.size() > 0) {
                            if (space == pickedNum.at(j)){ //checks if the space has already been picked by either user
                                std::cout << "Space Already Picked, pick another space: " << std::endl;
                                std::cin >> space;
                            }
                        }
                    }
                    user1.push_back(space); //fills user1
                    pickedNum.push_back(space); //fills picked num w/newest value
                }

                std::cout << pickedNum.at(i) << std::endl; //prints the picked number for testing purposes
                
            }

                //i think i need to make a for loop to check the user vector with each winVec to see if there is at least 1 match
            // for (int i = 0; i )
            // if (user1 == winVec || user2 == winVec) { //checks if either user has won
            //     std::cout << "WINNER" << std::endl;
            //     win = true;
            // }
           
    }

        
        std::cout << "DONE" << std::endl;



    return 0;
}

//concern if user 1 picks 

//currently program allows users to take turns picking numbers, (doesnt check if number has been picked) repeats becasue the wincondition hasnt been made 
//finally i would like to have a ui so the user can see which spaces have been picked and which are still available to pick from.

//crearte TIKTAKTO WITH NO AI ONLY THE BOOK C++ (OR YOUTUBE OR GOOGLE SCHOOLAR)

//