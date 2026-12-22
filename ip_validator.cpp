#include <iostream>
#include <string>
#include <cmath>

using namespace std;

//convert strings into numbers if possible
int str_int(string num) {
	int len = num.length(), n=0;

	for(int i=0; i<len; i++) {
		//checking for non-digit using ASCCI values
		if((int)num[i] < 48 || (int)num[i] > 57) {
			return -1;
		}
		
		n += ((int)num[i]-48) * pow(10, len-i-1);
	}

	return n;
}

//validate the ip with all restrictions
string validIp(string ip) {
	//counting dots
	int len = ip.length(), count=0;
	for(int i=0; i<len; i++) {
		if(ip[i] == '.') {
			count++;
		}
	}
	
	//return error for invalid parts count
	if(count < 3) {
		return "Incorrect parts count";
	}
	else if(count > 3) {
		return "Too many parts";
	}

	//dot ndexes
	int dots[4], c = 0;

	for(int i=0; i<len; i++) {
		if(ip[i] == '.') {
			dots[c] = i;
			c++;
		}
	}
	dots[3] = len;

	//checking each parts length
	int start = 0, stop, part_len;
	string part;

	for(int i=0; i<4; i++) {
		stop = dots[i];
		part_len = stop-start;
		
		if(part_len > 3) {
			return "Too many characters in a part";
		}

		part = ip.substr(start, part_len);
		
		if (str_int(part) == -1) { //check if ip address contain non-digits
			return "Only digits and dots allowed";
		}
		else if (str_int(part) > 255) { //check if a part > 255
			return "Too big a value of a part";
		}
		
		start = stop+1;
	}


	return "Correct IP";
}

int main(void) {

	string ip;
	cout << "IP: ";
	cin >> ip;

	cout << validIp(ip) << endl;

	return 0;
}
