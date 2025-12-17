#ifndef STRING_CL_H
#define STRING_CL_H

class string_cl {
	char* str;
	int length;
	
public:

	string_cl();
	string_cl(const char* s);
	string_cl(const string_cl& other);

	~string_cl();

	void print();
	void find_short_word();

	int get_len(){ return length; }

}; 

#endif