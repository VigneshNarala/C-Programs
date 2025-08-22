bool check(char *s, char *t, int lens, int lent)
{
    if(lens!=lent)return false;
    for(int i=0; i<lens;i++){
    if(s[i]==t[i]){
        return true;
    }
    else{ 
	return false;
    }
    }
}
bool isAcronym(char ** words, int wordsSize, char * s){
   char str[wordsSize];
   int j=0;
   for(int i=0; i<2; i++){
       str[j]=words[i][0];
     j++;
   }
   int n= strlen(s);
   if(check(str,s,n,wordsSize)){
       return true;
   }
   else{
       return false;
   }

}
