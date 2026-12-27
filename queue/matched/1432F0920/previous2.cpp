// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432E99D0;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_143303580;
struct Object_1433404A0;
struct Object_1432F0920;
struct Object_1432F0920;
struct Object_1432F0920_2;
struct Object_1432F0920_3;
struct Object_1432F0920_4;
struct Object_1432F0920_5;
struct Object_1432F0920_6;
struct Object_1432F0920_7;
struct Object_1432F0920_8;
struct Object_1432F0920_9;
struct Object_1432F0920_10;
struct Object_1432F0920_11;
struct Object_1432F0920
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    void* p20;                          // 0x20
};
struct Object_1432F0920_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1432F0920_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x40];
    void* p58;                          // 0x58
};
struct Object_1432F0920_4
{
    void* _unk0x00[3];
};
struct Object_1432F0920_5
{
    void* _unk0x00[2];
};
struct Object_1432F0920_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
};
struct Object_1432F0920_7
{
    Object_1432F0920_7() = default; Object_1432F0920_7(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1432F0920_8
{
    void* p00;                          // 0x00
};
struct Object_1432F0920_9
{
    void* p00;                          // 0x00
};
struct Object_1432F0920_10
{
    Object_1432F0920_10() = default; Object_1432F0920_10(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_1432F0920_11
{
    void* p00;                          // 0x00
};
struct Interface_1432F0920
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual int vf9(void*, void*, void*);
    virtual int vf10(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
int sub_00000001432B1720(int);   // 0x00000001432B1720
bool sub_00000001432E99D0(Object_1432E99D0*);   // 0x00000001432E99D0
// iblis: differs the caller takes one byte
void* sub_00000001432F6BD0(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void sub_00000001432FA510(void*, void*);   // 0x00000001432FA510
void* sub_0000000143303580(Object_143303580*);   // 0x0000000143303580
void sub_000000014331B4E0(void*, void*);   // 0x000000014331B4E0
void* sub_000000014331D640(void*, void*, void*);   // 0x000000014331D640
void sub_0000000143322350(void*);   // 0x0000000143322350
bool sub_0000000143324030(unsigned char);   // 0x0000000143324030
bool sub_0000000143324040(unsigned char, unsigned char);   // 0x0000000143324040
bool sub_0000000143328820(unsigned char, unsigned char);   // 0x0000000143328820
int sub_000000014332CAE0(int, int, int);   // 0x000000014332CAE0
void sub_000000014332CF80(void*);   // 0x000000014332CF80
void sub_00000001433404A0(Object_1433404A0*, void*, int, unsigned int, int, unsigned int, unsigned char, unsigned char);   // 0x00000001433404A0
void sub_0000000143340710(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340710
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

extern int g_00000001481A0340[];   // 0x00000001481A0340

// 0x00000001432F0920
void* sub_00000001432F0920(Object_1432F0920_3* pArg1, void* pArg2, void* pArg3, Object_1432F0920_11* pArg4)
{
    Object_1432F0920 tLocal1;
    tLocal1 = *(Object_1432F0920*)pArg3;
    Object_1432F0920_2* pLocal2 = (Object_1432F0920_2*)tLocal1.p00;
    sub_00000001432FA510(&tLocal1, pLocal2 ? &pLocal2->n18 : 0);
    Object_1432F0920_6* pLocal3 = (Object_1432F0920_6*)sub_0000000143303580((Object_143303580*)pArg1->p10);
    Object_1432F0920_5 tLocal5;
    Object_1432F0920_4 tLocal4;
    sub_000000014331B4E0(&tLocal4, sub_000000014331D640(&tLocal5, pArg1, &pLocal3));
    void* pLocal6 = pLocal2 ? pLocal2->p10 : 0;
    pLocal3->p10 = pLocal6;
    pLocal3->n38 = tLocal1.n09;
    pLocal3->n39 = (unsigned char)sub_00000001432E99D0((Object_1432E99D0*)(&pLocal2->n18));
    pLocal3->n3C = sub_000000014332CAE0(tLocal1.n0C, tLocal1.n14, tLocal1.n10);
    if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(tLocal1.n09), 32)))
    {
        Object_1432F0920_7 tLocal7 = {};
        tLocal7.n00 = g_00000001481A0340[(unsigned int)tLocal1.n09];
        tLocal7.n08 = 0;
        switch ((int)tLocal1.n08)
        {
        case 0:
            tLocal7.n04 = 1;
            tLocal7.n0C = tLocal1.n0C;
            break;
        case 1:
            tLocal7.n04 = 2;
            tLocal7.n0C = tLocal1.n0C;
            tLocal7.n10 = tLocal1.n14;
            tLocal7.n14 = tLocal1.n18;
            break;
        case 2:
            tLocal7.n04 = 3;
            tLocal7.n0C = tLocal1.n0C;
            break;
        case 3:
        case 6:
        case 7:
            tLocal7.n04 = 4;
            tLocal7.n0C = tLocal1.n0C;
            tLocal7.n10 = tLocal1.n14;
            tLocal7.n14 = tLocal1.n18;
            break;
        case 4:
            tLocal7.n04 = 5;
            break;
        case 5:
            tLocal7.n04 = 6;
            tLocal7.n0C = tLocal1.n14;
            tLocal7.n10 = tLocal1.n18;
            break;
        default:
        {
                void* pLocal9;
            void* pLocal8 = &pLocal9;
            int nLocal10 = tLocal1.n08;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderTargetView", ((Object_1432F0920_8*)sub_000000014101D360((Object_14101D360*)pLocal8, 1))->p00, (void*)"Invalid texture type: %u", nLocal10);
            sub_0000000143322350(&tLocal4);
            return pArg2;
        }
        }
        tLocal7.n08 |= sub_0000000143324030((unsigned char)sub_0000000143324040(tLocal1.n1C, 1)) != 0;
        tLocal7.n08 |= sub_0000000143324030((unsigned char)sub_0000000143324040(tLocal1.n1C, 2)) ? 2 : 0;
        unsigned char nLocal11 = 1;
        unsigned char nLocal12 = sub_0000000143324030((unsigned char)sub_0000000143324040(tLocal1.n1C, (unsigned char)sub_0000000143328820(1, 2))) ? false : true;
        void* pLocal13 = 0;
        if (pLocal6)
        {
            int nLocal14 = ((Interface_1432F0920*)pArg1->p58)->vf10(pLocal6, &tLocal7, &pLocal13);
            if (nLocal14 < 0)
            {
                void* pLocal15;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderTargetView", ((Object_1432F0920_9*)sub_00000001432F6BD0((Object_1432F6BD0*)pArg1, &pLocal15, nLocal14))->p00, (void*)"CreateDepthStencilView Failed");
                sub_0000000143322350(&tLocal4);
                return pArg2;
            }
        }
        sub_00000001433404A0((Object_1433404A0*)(&pLocal3->n28), pLocal13, tLocal1.n0C, 1, tLocal1.n14, tLocal1.n18, nLocal11, nLocal12);
        sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal13, tLocal1.p20);
    }
    else
    {
        Object_1432F0920_10 tLocal16 = {};
        tLocal16.n00 = g_00000001481A0340[(unsigned int)tLocal1.n09];
        switch ((int)tLocal1.n08)
        {
        case 0:
            tLocal16.n04 = 2;
            tLocal16.n08 = tLocal1.n0C;
            break;
        case 1:
            tLocal16.n04 = 3;
            tLocal16.n08 = tLocal1.n0C;
            tLocal16.n0C = tLocal1.n14;
            tLocal16.n10 = tLocal1.n18;
            break;
        case 2:
            tLocal16.n04 = 4;
            tLocal16.n08 = tLocal1.n0C;
            break;
        case 3:
        case 6:
        case 7:
            tLocal16.n04 = 5;
            tLocal16.n08 = tLocal1.n0C;
            tLocal16.n0C = tLocal1.n14;
            tLocal16.n10 = tLocal1.n18;
            break;
        case 4:
            tLocal16.n04 = 6;
            break;
        case 5:
            tLocal16.n04 = 7;
            tLocal16.n08 = tLocal1.n14;
            tLocal16.n0C = tLocal1.n18;
            break;
        case 8:
            tLocal16.n04 = 8;
            tLocal16.n08 = tLocal1.n0C;
            tLocal16.n0C = tLocal1.n14;
            tLocal16.n10 = -1;
        }
        void* pLocal17 = 0;
        if (pLocal6)
        {
            int nLocal18 = ((Interface_1432F0920*)pArg1->p58)->vf9(pLocal6, &tLocal16, &pLocal17);
            if (nLocal18 < 0)
            {
                void* pLocal19;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderTargetView", ((Object_1432F0920_9*)sub_00000001432F6BD0((Object_1432F6BD0*)pArg1, &pLocal19, nLocal18))->p00, (void*)"CreateRenderTargetView Failed");
                sub_0000000143322350(&tLocal4);
                return pArg2;
            }
        }
        sub_0000000143340710(&pLocal3->n18, pLocal17, tLocal1.n0C, 1, tLocal1.n14, tLocal1.n18, 1, 1);
        sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal17, tLocal1.p20);
    }
    pArg4->p00 = pLocal3;
    sub_000000014332CF80(&tLocal4);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322350(&tLocal4);
    return pArg2;
}
