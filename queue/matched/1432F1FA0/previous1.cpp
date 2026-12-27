// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_1432F1FA0;
struct Object_1432F1FA0;
struct Object_1432F1FA0_2;
struct Object_1432F1FA0_3;
struct Object_1432F1FA0_4;
struct Object_1432F1FA0_5;
struct Object_1432F1FA0_6;
struct Object_1432F1FA0_7;
struct Object_1432F1FA0_8;
struct Object_1432F1FA0_9;
struct Object_1432F1FA0_10;
struct Object_1432F1FA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
    int _unk0x10;
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char _unk0x1C;
    unsigned char n1D;                  // 0x1D
    unsigned short _unk0x1E;
    void* p20;                          // 0x20
};
struct Object_1432F1FA0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1432F1FA0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x40];
    void* p58;                          // 0x58
};
struct Object_1432F1FA0_4
{
    void* _unk0x00[3];
};
struct Object_1432F1FA0_5
{
    void* _unk0x00[2];
};
struct Object_1432F1FA0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_1432F1FA0_7
{
    Object_1432F1FA0_7() = default; Object_1432F1FA0_7(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_1432F1FA0_8
{
    void* p00;                          // 0x00
};
struct Object_1432F1FA0_9
{
    void* p00;                          // 0x00
};
struct Object_1432F1FA0_10
{
    void* p00;                          // 0x00
};
struct Interface_1432F1FA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
int sub_00000001432EA1B0(unsigned char, unsigned char);   // 0x00000001432EA1B0
void* sub_00000001432F6BD0(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void sub_00000001432FA510(void*, void*);   // 0x00000001432FA510
void* sub_0000000143303480(void*);   // 0x0000000143303480
void sub_000000014331B520(void*, void*);   // 0x000000014331B520
void* sub_000000014331D680(void*, void*, void*);   // 0x000000014331D680
void sub_0000000143322390(void*);   // 0x0000000143322390
void sub_000000014332CFA0(void*);   // 0x000000014332CFA0
void sub_0000000143340BF0(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340BF0

// 0x00000001432F1FA0
void* sub_00000001432F1FA0(Object_1432F1FA0_3* pArg1, void* pArg2, void* pArg3, Object_1432F1FA0_10* pArg4)
{
    Object_1432F1FA0 tLocal1;
    tLocal1 = *(Object_1432F1FA0*)pArg3;
    Object_1432F1FA0_2* pLocal2 = (Object_1432F1FA0_2*)tLocal1.p00;
    sub_00000001432FA510(&tLocal1, pLocal2 ? &pLocal2->n18 : 0);
    Object_1432F1FA0_6* pLocal3 = (Object_1432F1FA0_6*)sub_0000000143303480(pArg1->p10);
    Object_1432F1FA0_5 tLocal5;
    Object_1432F1FA0_4 tLocal4;
    sub_000000014331B520(&tLocal4, sub_000000014331D680(&tLocal5, pArg1, &pLocal3));
    pLocal3->n20 = tLocal1.n09;
    void* pLocal6 = pLocal2 ? pLocal2->p10 : 0;
    Object_1432F1FA0_7 tLocal7 = {};
    tLocal7.n00 = sub_00000001432EA1B0(tLocal1.n09, tLocal1.n1D);
    switch ((int)tLocal1.n08)
    {
    case 0:
        tLocal7.n04 = 2;
        tLocal7.n08 = tLocal1.n0C;
        break;
    case 1:
        tLocal7.n04 = 3;
        tLocal7.n08 = tLocal1.n0C;
        tLocal7.n0C = tLocal1.n14;
        tLocal7.n10 = tLocal1.n18;
        break;
    case 2:
        tLocal7.n04 = 4;
        tLocal7.n08 = tLocal1.n0C;
        break;
    case 3:
    case 6:
    case 7:
        tLocal7.n04 = 5;
        tLocal7.n08 = tLocal1.n0C;
        tLocal7.n0C = tLocal1.n14;
        tLocal7.n10 = tLocal1.n18;
        break;
    case 8:
        tLocal7.n04 = 8;
        tLocal7.n08 = tLocal1.n0C;
        tLocal7.n0C = tLocal1.n14;
        tLocal7.n10 = -1;
        break;
    default:
    {
            void* pLocal9;
        void* pLocal8 = &pLocal9;
        int nLocal10 = tLocal1.n08;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRWTextureView", ((Object_1432F1FA0_8*)sub_000000014101D360((Object_14101D360*)pLocal8, 1))->p00, (void*)"Invalid texture type: %u", nLocal10);
        sub_0000000143322390(&tLocal4);
        return pArg2;
    }
    }
    void* pLocal11 = 0;
    if (pLocal6)
    {
        int nLocal12 = ((Interface_1432F1FA0*)pArg1->p58)->vf8(pLocal6, &tLocal7, &pLocal11);
        if (nLocal12 < 0)
        {
            void* pLocal13;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRWTextureView", ((Object_1432F1FA0_9*)sub_00000001432F6BD0((Object_1432F6BD0*)pArg1, &pLocal13, nLocal12))->p00, (void*)"CreateUnorderedAccessView Failed");
            sub_0000000143322390(&tLocal4);
            return pArg2;
        }
    }
    sub_0000000143340BF0(&pLocal3->n10, pLocal11, tLocal1.n0C, 1, tLocal1.n14, tLocal1.n18, 1, 1);
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal11, tLocal1.p20);
    pArg4->p00 = pLocal3;
    sub_000000014332CFA0(&tLocal4);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322390(&tLocal4);
    return pArg2;
}
