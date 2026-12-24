// Starting point from Iblis-2R, Release 0x1401C10E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Non-original two-field localization string-view model.
struct StringView_1401A9400{const char* data;unsigned long long size;};
extern void* g_00000001419018F8;
int sub_00000001401CFEF0(char*,const char*,...);
void* sub_0000000140477C70(unsigned short wKey, void* pDefault);
void* sub_0000000140F44630(const StringView_1401A9400*); // 0x0000000140F44630
unsigned long long sub_0000000140B4BB80(char* szDest, unsigned long long nSize, const char* szSource);
// Non-original const-char view adapts the canonical opaque localization return to the append input.
// 0x000000014084EFC0
void sub_000000014084EFC0(char* output,unsigned short prefix,int value,bool sign){if(!value)return;char number[32];const char* format;if(sign&&value>=0)format="+%d";else format="%d";sub_00000001401CFEF0(number,format,value);sub_0000000140B4BB80(output, 2048, ((const char*)sub_0000000140477C70(prefix, g_00000001419018F8)));sub_0000000140B4BB80(output, 2048, number);StringView_1401A9400 newline={"newline",7};sub_0000000140B4BB80(output, 2048, (const char*)sub_0000000140F44630(&newline));}
