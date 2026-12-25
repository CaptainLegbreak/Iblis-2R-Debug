// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140CC5260_1;
struct Object_140EE7E40;
struct Object_140EE7E40_1;
struct Object_140EE7E40_2;
struct Object_140EE7E40_3;
struct Object_140EE7E40_4;
struct Object_140EE7E40_5;
struct Object_140EE7E40_6;
struct UNIT;
struct Object_140EE7E40_6
{
    void* _unk0x00[3];
};
struct Object_140EE7E40_5
{
    void* _unk0x00[6];
};
struct Object_140EE7E40_4
{
    void* _unk0x00[3];
};
struct Object_140EE7E40_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_140EE7E40_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                                // 0x04
    Object_140EE7E40_3* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_140EE7E40_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140EE7E40
{
    Object_140EE7E40_2* p00;                // 0x00
    Object_140EE7E40_6* p08;                // 0x08
    Object_140EE7E40_5* p10;                // 0x10
    void* p18;                              // 0x18
};
struct Object_140CC5260_1
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[2];
};

extern char g_0000000145D79343[];   // 0x0000000145D79343
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
void sub_0000000140CC47F0(void*, void*);   // 0x0000000140CC47F0
void sub_0000000140CC4A70(void*);   // 0x0000000140CC4A70
void sub_0000000140CC5260(void*, void*, Object_140CC5260_1*);   // 0x0000000140CC5260
void* sub_0000000140CC5540(UNIT*);   // 0x0000000140CC5540
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E90660(void*);   // 0x0000000140E90660
void sub_0000000140ED5300(void*, void*);   // 0x0000000140ED5300
void* sub_0000000140EFD4D0(void*, void*);   // 0x0000000140EFD4D0
void* sub_0000000140EFD9C0(void*, void*, void*, void*);   // 0x0000000140EFD9C0
void* sub_0000000140EFDBB0(void*, void*);   // 0x0000000140EFDBB0

// 0x0000000140EE7E40
void sub_0000000140EE7E40(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE7E40_1* pArg3)
{
    Object_140EE7E40 tLocal1;
    tLocal1.p18 = pArg3->p10;
    Object_140EE7E40_2 tLocal2;
    tLocal2.n04 = pArg3->n20;
    tLocal2.n10 = pArg3->n24;
    tLocal2.p08 = (Object_140EE7E40_3*)sub_0000000140CC5540(pArg2);
    if (tLocal2.p08 && tLocal2.p08->n10 == 6)
    {
        sub_0000000140CC4A70(pArg2);
        sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, 0);
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    tLocal2.n00 = 0;
    tLocal1.p00 = &tLocal2;
    Object_140EE7E40_4 tLocal3;
    sub_0000000140EFD9C0(&tLocal3, (void*)sub_0000000140ED5300, g_0000000145D79343, &tLocal1);
    Object_140EE7E40_5 tLocal4;
    tLocal1.p10 = &tLocal4;
    Object_140EE7E40_6 tLocal5;
    tLocal1.p08 = &tLocal5;
    sub_0000000140CC47F0(pArg2, sub_0000000140EFD4D0(tLocal1.p10, sub_0000000140EFDBB0(tLocal1.p08, &tLocal3)));
    if (sub_0000000140E90660(pArg2) || tLocal2.n00 || tLocal2.n04 < 20)
    {
        Object_140CC5260_1 tLocal6;
        tLocal6.n10 = 6;
        sub_0000000140CC5260(pArg1, pArg2, &tLocal6);
        sub_0000000140CC4A70(pArg2);
        sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, 0);
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
