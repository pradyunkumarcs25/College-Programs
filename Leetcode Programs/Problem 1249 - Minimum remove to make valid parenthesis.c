char* minRemoveToMakeValid(char* s) {
    int len = strlen(s);
    char* stk = (char*)malloc((len + 1) * sizeof(char));
    if (stk == NULL) return NULL;
    
    int top = -1;
    int count_forward = 0, count_backward = 0;
    
    for (int i = 0; i < len; i++) {
        if (isalpha(s[i])) {
            stk[++top] = s[i];
        } else if (s[i] == '(') {
            stk[++top] = s[i];
            count_forward++;
        } else if (s[i] == ')') {
            if (count_backward < count_forward) {
                stk[++top] = s[i];
                count_backward++;
            }
        }
    }
    stk[++top] = '\0';

    int excess_open = count_forward - count_backward;
    if (excess_open > 0) {
        int write_idx = top - 1;
        for (int read_idx = top - 1; read_idx >= 0; read_idx--) {
            if (stk[read_idx] == '(' && excess_open > 0) {
                excess_open--; 
            } else {
                stk[write_idx--] = stk[read_idx];
            }
        }
        
        int valid_len = top - (count_forward - count_backward);
        memmove(stk, stk + write_idx + 1, valid_len);
        stk[valid_len] = '\0';
    }

    return stk;
}
