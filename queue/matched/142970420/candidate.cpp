// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142970420;
struct Object_142970420
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014298B540(void*, int);   // 0x000000014298B540

// 0x0000000142970420
int sub_0000000142970420(Object_142970420* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n10;
    return *(unsigned short*)sub_000000014298B540(pLocal1, nArg2);
}
