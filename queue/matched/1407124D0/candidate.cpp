// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407124D0;
struct Object_1407124D0_1;
struct Object_1407124D0_2;
struct Object_1407124D0_3;
struct Object_1407124D0_4;
struct Object_1407124D0_5;
struct Object_1407124D0_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_1407124D0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1407124D0* p10;                  // 0x10
    Object_1407124D0_4* p18;                // 0x18
};
struct Object_1407124D0_3
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                     // 0x1F4
};
struct Object_1407124D0_2
{
    char _unk0x00[0x8];
    Object_1407124D0_4 at08[1];             // 0x08
    char _unk0x28[0x176E0];
    unsigned int n17708;                    // 0x17708
};
struct Object_1407124D0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_1407124D0_4* p18;                // 0x18
};
struct Object_1407124D0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
    char _unk0x3F[0x1];
    long long n40;                          // 0x40
};

int sub_00000001407122C0(void*, void*);   // 0x00000001407122C0
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x00000001407124D0
void sub_00000001407124D0(Object_1407124D0_2* pArg1, Object_1407124D0_1* pArg2, Object_1407124D0* pArg3, void* pArg4)
{
    if (pArg3->n28 != 0 && pArg3->n28 != 13 && !(pArg3->n18 & 4))
        pArg2->n00 |= 4;
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        long long nLocal3 = (long long)(&((Object_1407124D0_3*)sub_0000000143701610())->n1F4);
        Object_1407124D0_4* pLocal4 = &pArg1->at08[(unsigned long long)nLocal2];
        pLocal4->n00 = 1;
        pLocal4->p10 = pArg3;
        pLocal4->p18 = nullptr;
        if (!(pArg3->n18 & 4))
        {
            if (sub_00000001407122C0(pArg4, pArg3))
            {
                if (!(pArg3->n38 & 1))
                {
                    pArg3->n3D = 255;
                    pArg3->n3E = 128;
                    if (pArg3->n3C == pArg3->n3D)
                        pArg3->n40 = nLocal3;
                    else
                        pArg3->n40 = nLocal3 - (long long)((pArg3->n3D - pArg3->n3C) * 500 / (pArg3->n3D - pArg3->n3E));
                    pArg3->n38 |= 3;
                }
            }
            else if (pArg3->n38 & 1)
            {
                pArg3->n3D = 128;
                pArg3->n3E = 255;
                if (pArg3->n3C == pArg3->n3D)
                    pArg3->n40 = nLocal3;
                else
                    pArg3->n40 = nLocal3 - (long long)((pArg3->n3C - pArg3->n3D) * 500 / (pArg3->n3E - pArg3->n3D));
                pArg3->n38 |= 2;
                pArg3->n38 &= -2;
            }
        }
        Object_1407124D0_5 tLocal5;
        sub_000000014090B9F0(pArg4, &tLocal5);
        pLocal4->n04 = tLocal5.n00 + pArg3->n08 * 5 << 3;
        pLocal4->n08 = tLocal5.n04 + pArg3->n0C * 5 << 3;
        if (!pArg2->p18)
        {
            pArg2->p18 = pLocal4;
            return;
        }
        Object_1407124D0_4* pLocal6 = nullptr;
        int nLocal7 = (unsigned int)(pLocal4->p10->n18 & 0x1C000) >> 14;
        Object_1407124D0_4* pLocal8 = pArg2->p18;
        for (; pLocal8->p18; pLocal8 = pLocal8->p18)
        {
            int nLocal9;
            if (nLocal7 < (nLocal9 = (unsigned int)(pLocal8->p10->n18 & 0x1C000) >> 14))
            {
                pLocal4->p18 = pLocal8;
                if (pLocal6)
                    pLocal6->p18 = pLocal4;
                else
                    pArg2->p18 = pLocal4;
                break;
            }
            pLocal6 = pLocal8;
        }
        if (!pLocal8->p18)
            pLocal8->p18 = pLocal4;
    }
}
