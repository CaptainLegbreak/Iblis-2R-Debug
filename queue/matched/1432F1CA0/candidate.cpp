// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_1432F1CA0;
struct Object_1432F1CA0_1;
struct Object_1432F1CA0_2;
struct Object_1432F1CA0_3;
struct Object_1432F1CA0_4;
struct Object_1432F1CA0_5;
struct Object_1432F1CA0_6;
struct Object_1432F1CA0_7;
struct Object_1432F1CA0_8;
struct Object_1432F1CA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    void* p18;                          // 0x18
};
struct Object_1432F1CA0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x40];
    void* p58;                          // 0x58
};
struct Object_1432F1CA0_2
{
    void* _unk0x00[3];
};
struct Object_1432F1CA0_3
{
    void* _unk0x00[2];
};
struct Object_1432F1CA0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_1432F1CA0_5
{
    Object_1432F1CA0_5() = default; Object_1432F1CA0_5(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
};
struct Object_1432F1CA0_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432F1CA0_7
{
    void* p00;                          // 0x00
};
struct Object_1432F1CA0_8
{
    void* p00;                          // 0x00
};
struct Interface_1432F1CA0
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
void* sub_00000001432F6BD0(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void* sub_0000000143303400(void*);   // 0x0000000143303400
void sub_000000014331B6E0(void*, void*);   // 0x000000014331B6E0
void* sub_000000014331DBB0(void*, void*, void*);   // 0x000000014331DBB0
void sub_0000000143322550(void*);   // 0x0000000143322550
void sub_000000014332D080(void*);   // 0x000000014332D080
void sub_0000000143340BF0(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340BF0

extern int g_00000001481A0340[];   // 0x00000001481A0340

// 0x00000001432F1CA0
void* sub_00000001432F1CA0(Object_1432F1CA0_1* pArg1, void* pArg2, Object_1432F1CA0* pArg3, Object_1432F1CA0_8* pArg4)
{
    Object_1432F1CA0_6* pLocal1 = (Object_1432F1CA0_6*)pArg3->p00;
    Object_1432F1CA0_4* pLocal2 = (Object_1432F1CA0_4*)sub_0000000143303400(pArg1->p10);
    Object_1432F1CA0_3 tLocal4;
    Object_1432F1CA0_2 tLocal3;
    sub_000000014331B6E0(&tLocal3, sub_000000014331DBB0(&tLocal4, pArg1, &pLocal2));
    Object_1432F1CA0_5 tLocal5 = {};
    switch (pArg3->n08)
    {
    case 0:
        pLocal2->n20 = 0;
        tLocal5.n04 = 1;
        tLocal5.n00 = 39;
        tLocal5.n08 = pArg3->n0C / 4;
        tLocal5.n0C = pArg3->n10 / 4;
        tLocal5.n10 = 1;
        break;
    case 1:
        pLocal2->n20 = 0;
        tLocal5.n04 = 1;
        tLocal5.n00 = 0;
        tLocal5.n08 = pArg3->n0C;
        tLocal5.n0C = pArg3->n10;
        tLocal5.n10 = 0;
        break;
    case 2:
        pLocal2->n20 = pArg3->n14;
        tLocal5.n04 = 1;
        tLocal5.n00 = g_00000001481A0340[(unsigned int)pArg3->n14];
        tLocal5.n08 = pArg3->n0C;
        tLocal5.n0C = pArg3->n10;
        tLocal5.n10 = 0;
    }
    void* pLocal6 = 0;
    if (pLocal1)
    {
        int nLocal7 = ((Interface_1432F1CA0*)pArg1->p58)->vf8(pLocal1->p10, &tLocal5, &pLocal6);
        if (nLocal7 < 0)
        {
            void* pLocal8;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRWBufferView", ((Object_1432F1CA0_7*)sub_00000001432F6BD0((Object_1432F6BD0*)pArg1, &pLocal8, nLocal7))->p00, (void*)"CreateUnorderedAccessView Failed");
            sub_0000000143322550(&tLocal3);
            return pArg2;
        }
    }
    sub_0000000143340BF0(&pLocal2->n10, pLocal6, 0, 1, 0, 1, 1, 1);
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal6, pArg3->p18);
    pArg4->p00 = pLocal2;
    sub_000000014332D080(&tLocal3);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322550(&tLocal3);
    return pArg2;
}
