// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451832E0;
struct Object_1451832E0
{
    void* _unk0x00[4];
};

extern int g_00000001493C83C4;   // 0x00000001493C83C4
extern int g_00000001493C83C8;   // 0x00000001493C83C8
extern int g_00000001493C83CC;   // 0x00000001493C83CC
extern int g_00000001493C83D0;   // 0x00000001493C83D0
extern int g_00000001493C83D4;   // 0x00000001493C83D4
extern int g_00000001493C83D8;   // 0x00000001493C83D8
void* sub_00000001452F5230(void*, int, int, int, int, int, int, int);   // 0x00000001452F5230
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001452F57B0(void*, void*);   // 0x00000001452F57B0

// 0x00000001451832E0
void* sub_00000001451832E0(void* pArg1)
{
    Object_1451832E0 tLocal1;
    sub_00000001452F57B0(pArg1, sub_00000001452F5230(&tLocal1, g_00000001493C83C4, g_00000001493C83C8, g_00000001493C83CC, g_00000001493C83D0, g_00000001493C83D4, g_00000001493C83D8, 0));
    return pArg1;
}
