// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C50D0;
struct Object_1434C50D0_1;
struct Object_1434C50D0_1
{
    virtual void Slot0();
    virtual int Slot1(void*, int, int, void*, void*, void*, void*);
};
struct Object_1434C50D0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int an14[1];                            // 0x14
    char _unk0x18[0x4C];
    unsigned char n64;                      // 0x64
};

void* sub_0000000143418510(void*);   // 0x0000000143418510
void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes

// 0x00000001434C50D0
int sub_00000001434C50D0(Object_1434C50D0* pArg1, void* pArg2, Object_1434C50D0_1* pArg3, int nArg4)
{
    int nLocal1 = (int)sub_0000000143418510(pArg2);
    if (nLocal1 != pArg1->n08)
    {
        pArg1->n08 = nLocal1;
        pArg1->n00 = pArg3->Slot1(pArg2, nArg4 - nLocal1, 20, pArg1->an14, &pArg1->n64, nullptr, &pArg1->n04);
        if (pArg1->n00 <= 0)
            sub_0000000143418570(pArg2, (void*)(long long)nLocal1);
    }
    if (pArg1->n00 > 0)
        sub_0000000143418570(pArg2, (void*)(long long)(nLocal1 + pArg1->an14[pArg1->n00 - 1]));
    pArg1->n10 = pArg1->n00 - 1;
    pArg1->n0C = pArg1->n10;
    return pArg1->n00;
}
