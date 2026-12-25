// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145816040;
struct Object_145816040
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

extern char g_000000014B89DED0[];   // 0x000000014B89DED0
float sub_00000001406D2E70(void*, void*);   // 0x00000001406D2E70

// 0x0000000145816040
bool sub_0000000145816040(Object_145816040* pArg1)
{
    if (pArg1->f08 == 1.0f)
        return true;
    if (pArg1->f08 == 0.0f)
        return false;
    void* pLocal1 = &pArg1->n10;
    return pArg1->f08 >= sub_00000001406D2E70(pLocal1, g_000000014B89DED0);
}
