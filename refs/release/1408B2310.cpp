// Starting point from Iblis-2R, Release 0x1401D0720 (another build of the same source): right about what the function does, not about Debug's exact form.
// Non-original record prefix and canonical localization string view.
struct ItemRecord{char pad[0x11c];unsigned short value;};struct StringView_1401A9400{const char* data;unsigned long long size;};
void* sub_0000000140F44630(const StringView_1401A9400*); // 0x0000000140F44630
int sub_000000014014F1F0(char*,const char*,...);
unsigned long long sub_0000000140B4BB80(char* szDest, unsigned long long nSize, const char* szSource);
// 0x00000001408B2310
void sub_00000001408B2310(char* output,ItemRecord* record,int bonus){int total=record->value+bonus;if(total<=0){*output=0;}else{char text[1024];StringView_1401A9400 view={"ItemStats1f",11};sub_000000014014F1F0(text,(const char*)sub_0000000140F44630(&view),total);sub_0000000140B4BB80(output, 1024, text);view={"newline",7};sub_0000000140B4BB80(output, 1024, (const char*)sub_0000000140F44630(&view));}}
