char* simplifyPath(char* path) {
    int len = strlen(path);
    char *token = strtok(path, "/");
    char *parts[len];
    int top = 0;

    while (token != NULL) {
        if (strcmp(token, "..") == 0) {
            if (top > 0) {
                top--;
            }
        } else if (strcmp(token, ".") != 0) {
            parts[top++] = token;
        }
        token = strtok(NULL, "/"); 
    }
    char *res = (char*)malloc(len+2);
    if (top == 0) {
        strcpy(res, "/");
        return res;
    }
    res[0] ='\0';
    for(int i=0;i<top;i++){
        strcat(res, "/");
        strcat(res, parts[i]);
    }
    
    return res;
}
    
