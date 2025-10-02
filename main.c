#include <stdio.h>
 #include <stdint.h>
 #include <string.h>
 #include <stdlib.h>
 #include "convert.c"

// ------------------
// main - The main class: runs the test cases. 
// ------------------

 int main(){

    //The file is attempted to be accessed. If it cannot be, an error message is sent. 

    FILE *test = fopen("a2_test.txt", "r");
    if(test == NULL ) {
        printf("Error: Could not open file\n");
        return 1; 
    }

    uint32_t testCount = 0; 
    char line[256];
    uint32_t count = 1; 
    char* output[4];
    char* passfail;
    char buffer[256]; 
    uint32_t passedTests = 0; 

    // The lines of the file are read. The lines are processed in the file as long as they do not start with a '#'. 

    while (fgets(line, sizeof(line), test) != NULL){
        line[strcspn(line, "\n")] = '\0'; 
        if(line[0] == '#' || strlen(line) == 0){  
            continue;  
        } 
        
        int pos = 0; 

    // To parse the integers and characters from the lines, they are each converted into tokens. 

        char* tempTok = strtok(line, " ");
        while(tempTok != NULL && pos < 4){
            output[pos++] = tempTok;
            tempTok = strtok(NULL, " ");
        }  
        
        
    // If the function is oct_to_bin, then the div_convert function is run. 

        if(strcmp(output[0], "oct_to_bin") == 0){   
            testCount++;
            oct_to_bin(output[1], buffer);

    // The oct_to_bin results are compared to the file's. It is passed if it is accurate and failed if not. 

            if(strcmp(buffer, output[2]) == 0){
                passedTests++; 
                passfail = "PASS";
            }else{
                passfail = "FAIL";
            }
            printf("Test %u: oct_to_bin(%s) -> Expected: %s, Got: %s [%s]\n" , testCount, output[1], output[2], buffer, passfail);
            continue; 
    // If the function is oct_to_hex, then the oct_to_hex function is run. 

        } else if(strcmp(output[0], "oct_to_hex") == 0){
            testCount++;
            oct_to_hex(output[1], buffer);
        
    // The oct_to_hex results are compared to the file's. It is passed if it is accurate and failed if not. 

            if(strcmp(buffer, output[2]) == 0){
                passedTests++; 
                passfail = "PASS";
            }else{
                passfail = "FAIL";
            }
         printf("Test %u: oct_to_hex(%s) -> Expected: %s, Got: %s [%s]\n"  , testCount, output[1], output[2], buffer, passfail);


    // If the function is to_sign_magnitude, then the to_sign_magnitude function is run. 

        } else if(strcmp(output[0], "to_sign_magnitude") == 0){
            testCount++;
            to_sign_magnitude(output[1], buffer);
        
    // The oct_to_hex results are compared to the file's. It is passed if it is accurate and failed if not. 

            if(strcmp(buffer, output[2]) == 0){
                passedTests++; 
                passfail = "PASS";
            }else{
                passfail = "FAIL";
            }
         printf("Test %u: to_sign_magnitude(%s) -> Expected: %s, Got: %s [%s]\n"  , testCount, output[1], output[2], buffer, passfail);

    // If the function is hex_to_bin, then the hex_to_bin function is run. 

        }else if(strcmp(output[0], "hex_to_bin") == 0){
            testCount++; 
            hex_to_bin(output[1], buffer);
            
    // The hex_to_bin results are compared to the file's. It is passed if it is accurate and failed if not. 

             if(strcmp(buffer, output[2]) == 0){
                passedTests++; 
                passfail = "PASS";
            }else{
                passfail = "FAIL";
            }
            printf("Test %u: hex_to_bin(%s) -> Expected: %s, Got: %s [%s]\n"  , testCount, output[1], output[2], buffer, passfail);
    
    // If the function is to_ones_complement, then the to_ones_complement function is run. 
        
        }else if(strcmp(output[0], "to_ones_complement") == 0){
            testCount++; 
            to_ones_complement(output[1], buffer);

    // The to_ones_complement results are compared to the file's. It is passed if it is accurate and failed if not. 

             if(strcmp(buffer, output[2]) == 0){
                passedTests++; 
                passfail = "PASS";
            }else{
                passfail = "FAIL";
            }
            printf("Test %u: to_ones_complement(%s) -> Expected: %s, Got: %s [%s]\n"  , testCount, output[1], output[2], buffer, passfail);

                
    // If the function is to_twos_complement, then the to_ones_complement function is run. 

        }else if(strcmp(output[0], "to_twos_complement") == 0){
            testCount++; 
            to_twos_complement(output[1], buffer);
    // The to_twos_complement results are compared to the file's. It is passed if it is accurate and failed if not. 
             if(strcmp(buffer, output[2]) == 0){
                passedTests++; 
                passfail = "PASS";
            }else{
                passfail = "FAIL";
            }
            printf("Test %u: to_twos_complement(%s) -> Expected: %s, Got: %s [%s]\n"  , testCount, output[1], output[2], buffer, passfail);
        
        line[strcspn(line, "\n")] = '\0'; 
    }

    // The amount of tests passed versus total amount of tests is displayed. 

 
    }  
    
    printf("Summary: %u/%u tests passed", passedTests, testCount);
    fclose(test);
    return 0;  
}