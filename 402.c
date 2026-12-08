char* removeKdigits(char* num, int k) {
    int n = strlen(num);
    char* ans = (char*)malloc((n + 1) * sizeof(char));
    
    char stack[100005];
    int top = 0;
    for(int i=0;i<n;i++){
        char d = num[i];
        while (top>0 && k >0 && stack[top -1]>d){
                top--;
                k--;
        }
        stack[top++]=d;
    }
    top = top - k;
    if(top<0){
        top = 0;
    }
    stack[top] = '\0';
    int start = 0;
    while(start<top && stack[start]=='0'){
        start++;
    }
    if (start == top) {
        strcpy(ans, "0");
    } else {
        strcpy(ans, stack + start);
    }
    return ans;
}
