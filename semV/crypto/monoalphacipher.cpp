//encrypt
#include<stdio.h>

int main(){
	char message[100], ch;
	char key[27] = "qwertyuiopasdfghjklzxcvbnm"; // 26 unique letters
	int i;
	
	printf("**Monoalphabetic Cipher Encryption**\n\n");
	printf("Enter a message to encrypt: ");
	gets(message);
	
	for(i = 0; message[i] != '\0'; i++){
		ch = message[i];
		if(ch >= 'a' && ch <= 'z'){
			message[i] = key[ch - 'a'];
		}
		else if(ch >= 'A' && ch <= 'Z'){
			message[i] = key[ch - 'A'] - 32; // Convert mapped letter to uppercase
		}
	}
	
	printf("Encrypted message: %s", message);
	return 0;
}
//decrypt
//#include<stdio.h>
//
//int main(){
//	char message[100], ch;
//	char key[27] = "qwertyuiopasdfghjklzxcvbnm"; // Must match encryption key
//	int i, j;
//	
//	printf("**Monoalphabetic Cipher Decryption**\n\n");
//	printf("Enter a message to decrypt: ");
//	gets(message);
//	
//	for(i = 0; message[i] != '\0'; i++){
//		ch = message[i];
//		if(ch >= 'a' && ch <= 'z'){
//			for(j = 0; j < 26; j++){
//				if(key[j] == ch){
//					message[i] = 'a' + j;
//					break;
//				}
//			}
//		}
//		else if(ch >= 'A' && ch <= 'Z'){
//			for(j = 0; j < 26; j++){
//				if(key[j] == ch + 32){ // Match lowercase key
//					message[i] = 'A' + j;
//					break;
//				}
//			}
//		}
//	}
//	
//	printf("Decrypted message: %s", message);
//	return 0;
//}

