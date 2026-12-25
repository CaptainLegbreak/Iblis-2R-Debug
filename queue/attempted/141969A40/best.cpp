// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141969A40;
struct Object_141969A40_1;
struct Object_141969A40_1
{
    char _unk0x00[0x100];
};
struct Object_141969A40
{
    char _unk0x00[0x1000];
};

extern char g_0000000146006313[];   // 0x0000000146006313
extern char g_0000000146006317[];   // 0x0000000146006317
extern char g_0000000146006333[];   // 0x0000000146006333
extern void* g_000000014ADE0030;   // 0x000000014ADE0030
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
bool sub_0000000140362310(char*);   // 0x0000000140362310
void sub_0000000140446210(void*);   // 0x0000000140446210
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void sub_0000000141962730();   // 0x0000000141962730
void sub_000000014196A760(void*, void*, int);   // 0x000000014196A760
void sub_00000001436E8C80(void*, int, int, void*, void*);   // 0x00000001436E8C80
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000141969A40
void sub_0000000141969A40(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140362310((char*)pArg1))
        pArg1 = g_0000000146006313;
    if (sub_0000000140362310((char*)pArg2))
        pArg2 = g_0000000146006317;
    Object_141969A40 tLocal1;
    if (sub_00000001406A37A0(pArg3))
        SStrPrintf((char*)(&tLocal1), 0x1000, (char const*)"%s: %s\nError Code: %d\n", pArg1, pArg2, *(int*)sub_00000001405628F0(pArg3));
    else
        SStrPrintf((char*)(&tLocal1), 0x1000, (char const*)"%s: %s\n", pArg1, pArg2);
    Object_141969A40_1 tLocal2;
    SStrPrintf((char*)(&tLocal2), 256, (char const*)"%s: %s", g_000000014ADE0030, pArg1);
    sub_000000014033CA50((void*)"%s", &tLocal1);
    sub_000000014196A760(g_0000000146006333, &tLocal1, 0);
    sub_0000000141962730();
    sub_00000001436E8C80(nullptr, 0, 2, &tLocal1, &tLocal2);
    sub_0000000140446210(pArg3);
}
