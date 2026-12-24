// Starting point from Iblis-2R, Release 0x1401CAA00 (another build of the same source): right about what the function does, not about Debug's exact form.
struct StringView_1401A9400{const char* data;unsigned long long size;};
extern void* g_00000001419018F8;
int sub_00000001401CFEF0(char*,const char*,...);
void* sub_0000000140477C70(unsigned short wKey, void* pDefault);
void* sub_0000000140F44630(const StringView_1401A9400*); // 0x0000000140F44630
unsigned long long sub_0000000140B4BB80(char* szDest, unsigned long long nSize, const char* szSource);
// 0x0000000140858420
void sub_0000000140858420(char* output,int minimum,int maximum,unsigned short suffix){if(minimum||maximum){char number[32];if(minimum && minimum==maximum)sub_00000001401CFEF0(number,"%d",minimum);else sub_00000001401CFEF0(number,"%d-%d",minimum,maximum);sub_0000000140B4BB80(output, 2048, ((const char*)sub_0000000140477C70(0x10E2, g_00000001419018F8)));sub_0000000140B4BB80(output, 2048, ((const char*)sub_0000000140477C70(suffix, g_00000001419018F8)));sub_0000000140B4BB80(output, 2048, number);sub_0000000140B4BB80(output, 2048, ((const char*)sub_0000000140477C70(0x10BE, g_00000001419018F8)));StringView_1401A9400 newline={"newline",7};sub_0000000140B4BB80(output, 2048, (const char*)sub_0000000140F44630(&newline));}}
