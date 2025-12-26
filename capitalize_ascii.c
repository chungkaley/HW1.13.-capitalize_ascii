#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>

int32_t capitalize_ascii(char str[]) {
        // Implement capitalize_ascii in the body of this function!
	int len = strlen(str);
	int count = 0;
	for ( int i = 0; i < len;  i++){
		if (str[i] >= 'a' && str[i] <= 'z'){
			count ++;
			str[i] = str[i] -32; 
		}
	}
	return count; 
}


int main(int argc, char** argv) {
        char buffer[100];
        int32_t num_updated;
        while(1) {
                char* maybe_eof = fgets(buffer, 99, stdin);
                if(maybe_eof == NULL) { break; }
                num_updated = capitalize_ascii(buffer);
                printf("%d %s", num_updated, buffer);
        }
}
