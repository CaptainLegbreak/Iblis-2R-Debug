// Starting point from Iblis-2R, Release 0x1401C1960 (another build of the same source): right about what the function does, not about Debug's exact form.
// Non-original volatile flag snapshot preserves the observed single eager byte read before the min/max branch.
// Non-original two-field localization view, shared declarations copied actual203EC0.
struct StringView_1401A9400{const char* data;unsigned long long size;};
extern void* g_00000001419018F8;
int sub_00000001401CFEF0(char*,const char*,...);
void* sub_0000000140477C70(unsigned short wKey, void* pDefault);
void* sub_0000000140F44630(const StringView_1401A9400*); // 0x0000000140F44630
unsigned long long sub_0000000140B4BB80(char* szDest, unsigned long long nSize, const char* szSource);
void sub_000000014084EFC0(char*,unsigned short,int,unsigned char); // 0x000000014084EFC0
// 0x000000014084F9E0
void sub_000000014084F9E0(char* output,unsigned short prefix,int minimum,int maximum,unsigned char sign,bool space){unsigned char signValue=*(volatile unsigned char*)&sign;if(minimum==maximum){sub_000000014084EFC0(output,prefix,minimum,signValue);return;}char number[32];StringView_1401A9400 key;const char* format;if(signValue)format="+%d-%d";else format="%d-%d";sub_00000001401CFEF0(number,format,minimum,maximum);sub_0000000140B4BB80(output, 2048, ((const char*)sub_0000000140477C70(prefix, g_00000001419018F8)));if(space){key={"space",5};sub_0000000140B4BB80(output, 2048, (const char*)sub_0000000140F44630(&key));}sub_0000000140B4BB80(output, 2048, number);key={"newline",7};sub_0000000140B4BB80(output, 2048, (const char*)sub_0000000140F44630(&key));}



