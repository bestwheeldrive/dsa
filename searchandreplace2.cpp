#include <stdio.h>
#include <string.h>
int m, n, found = 0;
char str[100], pat[50], rep[50];
void search_replace();
int main() {
    printf("Enter string: ");
    gets(str); 
    printf("Enter pattern: ");
    gets(pat); 
    printf("Enter replace string: ");
    gets(rep);
    search_replace();
    if (found == 1)
        printf("Modified string is %s\n", str);
    else
        printf("Pattern not found\n");
    return 0;
}
void search_replace() {
    int i, j, k = 0;
    char ans[100];
    for (n = 0; str[n] != '\0'; n++); 
    for (m = 0; pat[m] != '\0'; m++); 
    for (i = 0; i < n; i++) {
        j = 0;
        while (j < m && pat[j] == str[i + j])
            j++;
        if (j == m) {
            for (j = 0; rep[j] != '\0'; j++, k++) {
                ans[k] = rep[j];
            }
            i = i + m - 1; 
            found = 1;
        } else {
            ans[k++] = str[i];
        }
    }
    ans[k] = '\0';       
    strcpy(str, ans);   
	for(i=0;ans[i]='\0';i++)
		str[i]=ans[i];  
}
