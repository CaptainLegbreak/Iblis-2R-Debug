// Starting point from Iblis-2R, Release 0x1401D0590 (another build of the same source): right about what the function does, not about Debug's exact form.
struct StringView_1401A9400{const char* data;unsigned long long size;};
void* sub_0000000140F44630(const StringView_1401A9400*); // 0x0000000140F44630
int sub_000000014014F1F0(char*,const char*,...);
unsigned long long sub_0000000140B4BB80(char* szDest, unsigned long long nSize, const char* szSource);
// 0x00000001408B2150
void sub_00000001408B2150(char* output,int value){StringView_1401A9400 view{"ItemStats1p",11};char buffer[1024];sub_000000014014F1F0(buffer,(const char*)sub_0000000140F44630(&view),value);sub_0000000140B4BB80(output, 1024, buffer);view={"newline",7};sub_0000000140B4BB80(output, 1024, (const char*)sub_0000000140F44630(&view));}
