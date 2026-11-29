bool isPalindrome(char* s) {
    int len=strlen(s);
    char* clean=(char*)malloc((len+1)*sizeof(char));
    int count=0;
    for(int i=0;i<len;i++){
        char ch=s[i];
        if(ch>='A' && ch<='Z'){
            clean[count]=ch+32;
            count++;
        }
        else if((ch>='a' && ch<='z')||(ch>='0' && ch<='9')){
            clean[count]=ch;
            count++;
        }
    }
    int left=0;
    int right=count-1;
    while(left<right){
        if(clean[left]!=clean[right]){
            free(clean);
            return false;
        }
        left++;
        right--;
    }
    free(clean);
    return true;
}