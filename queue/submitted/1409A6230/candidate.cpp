// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A6230;
struct Object_1409A6230_1;
struct Object_1409A6230_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    char _unk0x18[0x1A0];
    Object_1409A6230_1* p1B8;               // 0x1B8
    char _unk0x1C0[0x3C];
    int n1FC;                               // 0x1FC
};
struct Object_1409A6230
{
    char _unk0x00[0x888];
    Object_1409A6230_1* p888;               // 0x888
};

void sub_00000001409A7D30(unsigned char, void*, int);   // 0x00000001409A7D30
int sub_00000001409A8240(unsigned char, void*);   // 0x00000001409A8240

// 0x00000001409A6230
void sub_00000001409A6230(unsigned char nArg1, Object_1409A6230* pArg2)
{
    Object_1409A6230* pLocal1 = pArg2;
    Object_1409A6230_1* pLocal2 = nullptr;
    pLocal2 = pLocal1->p888;
    for (; pLocal2; pLocal2 = pLocal2->p1B8)
    {
        if (pLocal2->n0C != 0 || !pLocal2->p10)
            continue;
        if (pLocal2->n1FC != 0)
        {
            --pLocal2->n1FC;
            continue;
        }
        if (sub_00000001409A8240(nArg1, pLocal2))
            sub_00000001409A7D30(nArg1, pLocal2, 1);
        else
            pLocal2->n1FC = 10;
    }
}
