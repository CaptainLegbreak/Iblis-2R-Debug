// Starting point from Iblis-2R, Release 0x14028C300 (another build of the same source): right about what the function does, not about Debug's exact form.
int sub_00000001414E6E40(const char*,const char*);
// 0x0000000140AE8B10
int sub_0000000140AE8B10(void*,const char*name){if(!sub_00000001414E6E40(name,"min"))return 0;if(!sub_00000001414E6E40(name,"max"))return 1;if(!sub_00000001414E6E40(name,"rand"))return 2;if(!sub_00000001414E6E40(name,"skill"))return 3;if(!sub_00000001414E6E40(name,"miss"))return 4;if(!sub_00000001414E6E40(name,"stat"))return 5;if(!sub_00000001414E6E40(name,"sklvl"))return 6;if(!sub_00000001414E6E40(name,"sksrc"))return 7;return !sub_00000001414E6E40(name,"cond")?8:-1;}
