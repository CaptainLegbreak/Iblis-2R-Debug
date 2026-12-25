// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EF3250;
struct Object_140EF3250_1;
struct Object_140EF3250_2;
struct Object_140EF3250_3;
struct UNIT;
struct Object_140EF3250_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};
struct Object_140EF3250_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x54];
};
struct Object_140EF3250_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    Object_140EF3250_3 at96[1];             // 0x96
};
struct Object_140EF3250
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EF3250_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

bool sub_00000001409F8CE0(void*);   // 0x00000001409F8CE0
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
unsigned long long sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
// iblis: differs eight bytes of the result are used here
void* sub_0000000140EF8E00(void*, void*, void*, void*);   // 0x0000000140EF8E00

// 0x0000000140EF3250
void sub_0000000140EF3250(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF3250* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    Object_140EF3250_1* pLocal2 = pArg3->p28;
    int nLocal3 = pArg3->n24;
    int nLocal4 = pArg3->n20;
    unsigned char nLocal5 = pArg3->n38;
    if (pLocal1 && nLocal3 != 0)
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        return;
    }
    UNIT* pLocal6 = nullptr;
    if (!sub_00000001409F8CE0(pArg2))
    {
        Object_140EF3250_2 tLocal7;
        tLocal7.n18 = 25;
        pLocal6 = (UNIT*)sub_0000000140E8E9D0(pArg1, pArg2, &tLocal7, (void*)sub_0000000140EF8E00, 1);
    }
    if (pLocal6)
    {
        if (sub_00000001409FDE50(pArg2, pLocal6, 0, nullptr))
            sub_0000000140CC7D20(pArg1, pArg2, 8, 300, pLocal6, 0, 0, 0);
        else
            sub_0000000140CC8320(pArg1, pArg2, pLocal6);
        return;
    }
    if (nLocal4 < pLocal2->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC88D0(pArg1, pArg2, pLocal1, pLocal2->at96[(unsigned long long)(unsigned int)nLocal5].n00, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}
