#include <stdint.h>
#include <stdio.h>  
#include <stdlib.h>  
#include <string.h> 
#include <stdbool.h> 
#include <ctype.h>
#include <math.h>
// ------------------
// digit_to_char - converts digits into characters. 
// ------------------

static char digit_to_char(uint32_t d) {
    if(d < 10){
        return (char)('0' + d); 
    }else{
        return (char)('A' + (d - 10)); 
    }
}

// ------------------
// oct_to_bin - converts octal to binary. 
// ------------------

void oct_to_bin(const char *oct, char *out){
    char tmp[100];  
    for(int i = 0; i < strlen(oct); i++){
        int32_t pos = i * 3; 

        // Each digit of the octal number becomes three binary bits. The binary values assigned are dependent on the octal digit.  

        switch(oct[i]){      
            case '0': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '0'; 
                break; 
            case '1': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '1'; 
                break; 
            case '2': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '0'; 
                break; 
            case '3': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '1'; 
                break; 
            case '4': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '0'; 
                break; 
            case '5': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '1'; 
                break; 
            case '6': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '0'; 
                break; 
            case '7': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '1'; 
                break; 
            default: 
                tmp[0] = '\0'; 
                strcpy(out, tmp); 
                return;    
        }
    }

    //The buffer string is terminated, and the string is copied to out. 

    tmp[3 * strlen(oct)] = '\0';
    strcpy(out, tmp); 

}

// ------------------
// oct_to_hex - converts octal numbers to binary, then being converted to hexadecimal. 
// ------------------


void oct_to_hex(const char *oct, char *out){

    // A temporary buffer that stores the values in reverse. 
    uint32_t tmpint; 
    char tmp[100];   
    oct_to_bin(oct, tmp);   
    for(int i = (4 - (strlen(tmp) % 4)) % 4 ; i>= 0; i--){
        for(int j = 3; j >= 0; j--){
            if(tmp[(i-1)*4 + j] == '1'){
                tmpint += pow(2, j);
            }
            out[7-i] = digit_to_char(tmpint);
        } 
    }
    out[32] = '\0'; 

}

// ------------------
// hex_to_bin - converts hexadecimal to binary.
// ------------------


void hex_to_bin(const char *hex, char *out){
    char tmp[100];  
    for(int i = 0; i < strlen(hex); i++){
        int32_t pos = i * 4; 
        switch(toupper(hex[i])){      
            case '0': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '0'; 
                tmp[pos+3] = '0';  
                break; 
            case '1': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '0'; 
                tmp[pos+3] = '1';  
                break; 
            case '2': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '1'; 
                tmp[pos+3] = '0';  
                break; 
            case '3': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '1'; 
                tmp[pos+3] = '1';  
                break; 
            case '4': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '0'; 
                tmp[pos+3] = '0';  
                break; 
            case '5': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '0'; 
                tmp[pos+3] = '1';  
                break; 
            case '6': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '1'; 
                tmp[pos+3] = '0';  
                break; 
            case '7': 
                tmp[pos] = '0'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '1'; 
                tmp[pos+3] = '1';  
                break; 
             case '8': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '0'; 
                tmp[pos+3] = '0';  
                break; 
             case '9': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '0'; 
                tmp[pos+3] = '1';  
                break; 
             case 'A': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '1'; 
                tmp[pos+3] = '0';  
                break; 
             case 'B': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '0'; 
                tmp[pos+2] = '1';
                tmp[pos+3] = '1';  
                break;
            case 'C': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '0'; 
                tmp[pos+3] = '0';  
                break; 
            case 'D': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '0'; 
                tmp[pos+3] = '1';  
                break;
            case 'E': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '1'; 
                tmp[pos+3] = '0';  
                break; 
            case 'F': 
                tmp[pos] = '1'; 
                tmp[pos+1] = '1'; 
                tmp[pos+2] = '1'; 
                tmp[pos+3] = '1';  
                break;   
            default: 
                tmp[0] = '\0'; 
                strcpy(out, tmp); 
                return;    
        }
    }
    tmp[4 * strlen(hex)] = '\0';
    strcpy(out, tmp); 
}

// ------------------
// to_sign_magnitude  - converts a decimal number to being binary and adds a '1' at the beginning if the number is negative. 
// ------------------


void to_sign_magnitude(char *in, char *out){
    int n = atoi(in); 
    bool negative = false; 
    if(n < 0){
        negative = true; 
    }
    char tmp[33];   
    if(negative){
        n = -n; 
    }

    //The decimal number provided is being converted into binary
  
    for (int i = 31; i >= 1; i--){
        tmp[i] = (n % 2) + '0';     
        n /= 2; 
    } 

    //If the number is negative as indicated by the boolean above, then the first digit (the sign digit) is a '1'. Otherwise, it is a '0'. 
    
    tmp[0] = negative ? '1' : '0'; 
    tmp[32] = '\0'; 
    memcpy(out, tmp, 33); 
}

// ------------------
// to_ones_complement  - the number is flipped if negative. 
// ------------------


void to_ones_complement(char* in, char *out){
    int n = atoi(in);  
    bool isNegative = false; 
    char tmp[33];     
    int  pos = 0;
    if(n < 0){
        isNegative = true; 
    }

    //If the number is zero, the string is set to zero. 

    if(in == 0){
        out[0] = '0';
        out[1] = '\0'; 
        return; 
    }

    //The "to_sign_magnitude" function is run using the provided strings. 

    to_sign_magnitude(in, tmp); 

    //If the number is negative, then for each of the characters, change it into its complement. Otherwise, just keep the string as is. 

    for(int i = 0; i < 32; i++){
        if(isNegative && i != 0){
            out[i] = (tmp[i] == '0') ? '1' : '0'; 
        }else{
            out[i] = tmp[i]; 
        }
    }
    out[32] = '\0'; 
}

// ------------------
// to_twos_complement - adds a '1' to the one's compliment number. 
// ------------------


void to_twos_complement(char *in, char *out){
    char tmp[33];
    to_ones_complement(in, tmp); 
    bool stillHasOne = true; 

    for(int i = 31; i >= 0; i--){
        if(stillHasOne){
            if( tmp[i] == '0'){
                out[i] = '1';
                stillHasOne = false; 
            }else {
                out[i] = '0'; 
            }
        }else{
            out[i] = tmp[i]; 
        } 
    }
    out[32] = '\0'; 
}