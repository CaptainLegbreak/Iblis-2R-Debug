// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4ED90;
struct Object_143D4ED90
{
    char _unk0x00[0x30];
};

extern char g_000000014B79E370[];   // 0x000000014B79E370
extern char g_000000014B79E420[];   // 0x000000014B79E420
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void* sub_0000000140476050(void*, void*);   // 0x0000000140476050
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143D51360(void*, void*, void*, int, void*);   // 0x0000000143D51360

// 0x0000000143D4ED90
void sub_0000000143D4ED90(void* pArg1, void* pArg2)
{
    Object_143D4ED90 tLocal1;
    sub_0000000140476050(&tLocal1, pArg2);
    sub_0000000143D51360(pArg1, g_000000014B79E370, g_000000014B79E420, 1, &tLocal1);
    sub_00000001403A6F00(&tLocal1);
}
