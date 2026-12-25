// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDA1C0;
struct Object_143EDA1C0
{
    char _unk0x00[0x168];
    bool b168;                              // 0x168
};

extern unsigned char g_000000014B843070;   // 0x000000014B843070
void* sub_0000000140451700();   // 0x0000000140451700
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143EDB670(void*);   // 0x0000000143EDB670
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143EDA1C0
void sub_0000000143EDA1C0(Object_143EDA1C0* pArg1)
{
    pArg1->b168 = sub_0000000142A47E70(sub_0000000140451700()) && !g_000000014B843070;
    sub_0000000143EDB670(pArg1);
}
