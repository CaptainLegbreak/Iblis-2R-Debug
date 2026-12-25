// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453194D0;
struct Object_1453194D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3B];
    unsigned int n3C;                       // 0x3C
    char _unk0x40[0x8];
    double d48;                             // 0x48
    double d50;                             // 0x50
};

int sub_0000000145039C00();   // 0x0000000145039C00
bool sub_000000014515F220(void*);   // 0x000000014515F220

// 0x00000001453194D0
unsigned char sub_00000001453194D0(Object_1453194D0* pArg1, unsigned char nArg2)
{
    if (!sub_000000014515F220(&pArg1->n00))
        return 0;
    if (nArg2)
        return 1;
    if (pArg1->d48 != 0.0 && pArg1->d50 != 0.0 && pArg1->d50 > pArg1->d48)
        return 0;
    unsigned int nLocal1 = sub_0000000145039C00() - pArg1->n3C;
    if (pArg1->n3C > 0 && nLocal1 < 1000)
        return 1;
    return 0;
}
