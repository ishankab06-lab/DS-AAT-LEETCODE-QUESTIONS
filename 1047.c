char* removeDuplicates(char* s) {
    char stack[100005];
    int top = -1;
    int i = 0;
    int n = strlen(s);
    while(s[i]!='\0'){
        
        if(top>= 0 &&stack[top] == s[i] ){
            top--;
        }
        else{
            stack[++top] = s[i];
        }
        i++;

    }
    stack[++top]='\0';
    char* ans = (char*)malloc((size_t)(top + 1));
    strcpy(ans, stack);
    return ans;
}
