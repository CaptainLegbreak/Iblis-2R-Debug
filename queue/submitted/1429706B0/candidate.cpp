// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429706B0;
struct Object_1429706B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_0000000142970630(int);   // 0x0000000142970630
void* sub_000000014298B4E0(void*, int);   // 0x000000014298B4E0

// 0x00000001429706B0
int sub_00000001429706B0(Object_1429706B0* pArg1, int nArg2)
{
    void* pLocal1;
    void* pLocal2;
    return nArg2 > 0 ? sub_0000000142970630(*(unsigned short*)(pLocal2 = &pArg1->n10, sub_000000014298B4E0(pLocal2, nArg2 - 1))) && !sub_0000000142970630(*(unsigned short*)(pLocal1 = &pArg1->n10, sub_000000014298B4E0(pLocal1, nArg2))) ? 1 : 0 : 1;
}
