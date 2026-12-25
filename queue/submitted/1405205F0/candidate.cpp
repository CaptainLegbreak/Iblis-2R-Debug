// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405205F0;
struct Object_1405205F0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
};

int sub_0000000140369110();   // 0x0000000140369110
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_0000000140520760(int*);   // 0x0000000140520760
bool sub_00000001405235F0(void*, int, int, unsigned char);   // 0x00000001405235F0

// 0x00000001405205F0
unsigned char sub_00000001405205F0(Object_1405205F0* pArg1, int nArg2)
{
    if (!sub_0000000140520760((int*)pArg1))
    {
        void* pLocal1 = sub_000000014051D4C0();
        int nLocal2 = pArg1->n00;
        pArg1->n08 |= sub_00000001405235F0(pLocal1, nArg2, nLocal2, 0);
        if (pArg1->n08)
            pArg1->n0C = sub_0000000140369110();
        return pArg1->n08;
    }
    return 0;
}
