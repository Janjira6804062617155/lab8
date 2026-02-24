#include <stdio.h>

int checkscore(char std[], char keys[], int size);
int countCorrectQ1(char ans[][10], char keys[], int sizeAns);
int findHardest(char ans[][10], char keys[], int sizeAns, int sizeQ);

int main() {
    int i;
    char ans[8][10] = {
        {'A','B','A','C','C','D','E','E','A','D'}, 
        {'D','B','A','B','C','A','E','E','A','D'}, 
        {'E','D','D','A','C','B','E','E','A','D'}, 
        {'C','B','A','E','D','C','E','E','A','D'}, 
        {'A','B','D','C','C','D','E','E','A','D'}, 
        {'B','B','E','C','C','D','E','E','A','D'}, 
        {'B','B','A','C','C','D','E','E','A','D'}, 
        {'E','B','E','C','C','D','E','E','A','D'}  
    };

    char keys[10] = {'D','B','D','C','C','D','A','E','A','D'};

    for(i=0; i<8; i++){
        int score = checkscore(ans[i], keys, 10);
        printf("std %d => %d\n", i+1, score);
    }

    int correctQ1 = countCorrectQ1(ans, keys, 8);
    printf("answer right= %d\n", correctQ1);

    // หาข้อที่ยากที่สุด
    int hardest = findHardest(ans, keys, 8, 10);
    printf("hardest %d\n", hardest+1);

    return 0;
}


int checkscore(char std[], char keys[], int size){
    int score = 0;
    for(int i=0; i<size; i++){
        if(std[i] == keys[i]){
            score++;
        }
    }
    return score;
}


int countCorrectQ1(char ans[][10], char keys[], int sizeAns){
    int count = 0;
    for(int i=0; i<sizeAns; i++){
        if(ans[i][0] == keys[0]){
            count++;
        }
    }
    return count;
}


int findHardest(char ans[][10], char keys[], int sizeAns, int sizeQ){
    int minCorrect = sizeAns;
    int hardestIndex = 0;

    for(int q=0; q<sizeQ; q++){
        int count = 0;
        for(int i=0; i<sizeAns; i++){
            if(ans[i][q] == keys[q]){
                count++;
            }
        }
        if(count < minCorrect){
            minCorrect = count;
            hardestIndex = q;
        }
    }
    return hardestIndex;
}
