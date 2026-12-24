// Starting point from Iblis-2R, Release 0x1401CA690 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;struct SkillDesc{char pad[0x284];unsigned char element;};
int sub_000000014024C5B0(unsigned char,Unit*,int,int,int);
int SKILLS_GetMaxElemDamage(unsigned char,Unit*,int,int,int);
void sub_0000000140857F40(char*,int,int,int,unsigned short); // 0x0000000140857F40
// 0x0000000140858070
void sub_0000000140858070(unsigned char version,Unit* unit,char* output,int skill,SkillDesc* desc,int level,unsigned short label){int minimum=sub_000000014024C5B0(version,unit,skill,level,1);int maximum=SKILLS_GetMaxElemDamage(version,unit,skill,level,1);if(minimum||maximum)sub_0000000140857F40(output,minimum>>8,maximum>>8,desc->element,label);}
