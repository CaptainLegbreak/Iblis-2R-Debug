// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140DCC2D0;
struct Object_140DCC2D0
{
    int n00;                                // 0x00
    char _unk0x04[0x3C];
};

extern unsigned char g_0000000145D5D8CB;   // 0x0000000145D5D8CB
void* sub_0000000140485CF0(void*);   // 0x0000000140485CF0
void* sub_0000000140C84120(void*, void*);   // 0x0000000140C84120
int sub_0000000140C841C0(void*, void*);   // 0x0000000140C841C0
void* sub_0000000140DD5CF0(void*, void*);   // 0x0000000140DD5CF0
void* sub_0000000140DD5D60(void*, unsigned char);   // 0x0000000140DD5D60

// 0x0000000140DCC2D0
void* sub_0000000140DCC2D0(void* pArg1, void** pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140C841C0(*pArg2, pArg3);
    Object_140DCC2D0 tLocal2;
    sub_0000000140485CF0(&tLocal2);
    tLocal2.n00 = 0xAA55AA55;
    void* pLocal3 = sub_0000000140C84120(*pArg2, pArg3);
    if ((unsigned long long)(long long)nLocal1 < 64 || memcmp((const void*)(&tLocal2), pLocal3, 4))
    {
        sub_0000000140DD5D60(pArg1, g_0000000145D5D8CB);
        return pArg1;
    }
    memcpy(&tLocal2, pLocal3, 64);
    sub_0000000140DD5CF0(pArg1, &tLocal2);
    return pArg1;
}
