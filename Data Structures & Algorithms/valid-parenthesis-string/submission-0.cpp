//https://youtu.be/KuE_Cn3xhxI bombetina solution

class Solution {
public:
    bool checkValidString(string s) {   
        stack<int> stars; //stack indeksa zvezica
        stack<int> brackets; //stack indeksta otvorenih zagrada
        for(int i = 0; i < s.size();i++){
            if(s[i] == '(')brackets.push(i);
            if(s[i] == '*')stars.push(i);
        //sada gledamo kako da uklopimo desne zagrade, ako naidjemo na desku zagradu prvo skidamo sa  bracketsa
        //ako je ta leva zagrada pre desne (manji indeks), ako nije, gledamo da li postoji zvezda sa manjim indeksom, 
        //ako ne postoji ni zvezda onda da zatvorena zagrada nema sa cime sa se upari
            if(s[i] == ')'){

                if(!brackets.empty() && brackets.top() < i){
                    brackets.pop();
                }else if(!stars.empty() && stars.top() < i){
                    stars.pop();
                }else return false;
            }

        }
        //kad zavrsimo, moramo imati sve otvorene zagrade zatvorenim, zato moramo ici kroz njihov stack i traziti zvezdicu tako da je
        //indeks otorene < indes zvezdice
        while(!brackets.empty()){
            if(stars.empty() || stars.top() < brackets.top())return false;
            stars.pop();
            brackets.pop();
        }
        return true;

        
        
    }
};
