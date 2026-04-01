#include <iostream>
using namespace std;

class StudentQuizScore
{
    private:
        int score = 85; // Default score

    public:
    
    

    void validate_score(int new_score)
    {
        if (new_score < 0 || new_score > 100)
        {
            cout << "Invalid score. Score must be between 0 and 100." << endl;
        }
        else
        {
            cout << "Score is valid." << endl;
            score = new_score; // Update score if valid
        }
    }


    void display_score()
    {
        cout << "Quiz Score: " << score << endl;
    }
};

int main()
{
    StudentQuizScore student;

    int input_score;

    cout << "Enter quiz score: ";
    cin >> input_score;

    student.validate_score(input_score);
    student.display_score();

    return 0;
}