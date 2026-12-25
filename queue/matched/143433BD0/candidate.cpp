// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143433BD0;
struct Object_143433BD0
{
    char _unk0x00[0x18];
    unsigned short* p18;                    // 0x18
    unsigned short* p20;                    // 0x20
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};

void sub_000000014342CA70(void*, unsigned int, unsigned char);   // 0x000000014342CA70
char sub_000000014342CB80(void*, int, void*);   // 0x000000014342CB80

// 0x0000000143433BD0
unsigned char sub_0000000143433BD0(Object_143433BD0* pArg1, unsigned short nArg2, unsigned char nArg3, void* pArg4)
{
    if (pArg1->n28 == 0 && !sub_000000014342CB80(pArg1, 1, pArg4))
        return 0;
    if (pArg1->n2C <= nArg3 || !nArg3)
    {
        *pArg1->p20 = nArg2;
        ++pArg1->p20;
        pArg1->n2C = nArg3;
        if (nArg3 <= 1)
            pArg1->p18 = pArg1->p20;
    }
    else
        sub_000000014342CA70(pArg1, nArg2, nArg3);
    --pArg1->n28;
    return 1;
}
