// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EEAF40;
struct Object_140EEAF40_1;
struct Object_140F318B0_1;
struct UNIT;
struct Object_140EEAF40_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EEAF40
{
    Object_140EEAF40_1* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140F318B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
void sub_0000000140F31610(void*, void*);   // 0x0000000140F31610
int sub_0000000140F318B0(D2GameStrc*, UNIT*, Object_140F318B0_1*);   // 0x0000000140F318B0

// 0x0000000140EEAF40
void sub_0000000140EEAF40(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAF40* pArg3)
{
    void* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    Object_140EEAF40_1* pLocal4 = pArg3->p00;
    Object_140F318B0_1 tLocal5;
    if (!sub_0000000140F318B0(pArg1, pArg2, &tLocal5))
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (pLocal4->n44 == 0)
    {
        pLocal4->n44 = 1;
        pLocal4->n48 = 0;
        pLocal4->n4C = 0;
    }
    if (!pLocal1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (nLocal2 < 20)
    {
        if (pLocal4->n44 == 1)
        {
            sub_0000000140CC83E0(pArg1, pArg2, tLocal5.n00, tLocal5.n04);
            pLocal4->n44 = 2;
            return;
        }
        if (pLocal4->n44 == 2)
        {
            if ((unsigned int)sub_0000000140E900A0(pArg2, tLocal5.n00, tLocal5.n04) < 2)
            {
                sub_00000001409F4550(pArg2, 1);
                sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
                sub_0000000140F31610(pArg1, pArg2);
                return;
            }
            else
            {
                if (pLocal4->n48 < 3)
                {
                    ++pLocal4->n48;
                    sub_0000000140CC9B00(pArg2, 1, 0, 0);
                    sub_0000000140CC83E0(pArg1, pArg2, tLocal5.n00, tLocal5.n04);
                }
                else
                {
                    sub_00000001409F4550(pArg2, 1);
                    sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
                    sub_0000000140F31610(pArg1, pArg2);
                }
                return;
            }
        }
        sub_0000000140CC9980(pArg1, pArg2, 40);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 40);
}
