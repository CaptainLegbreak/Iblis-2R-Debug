// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140356B90;
struct Object_1406A3DF0;
struct Object_1415B61E0;
struct Object_143F16810;
struct Object_143F16810_1;
struct Object_143F16810_2;
struct Object_143F16810_3;
struct Object_143F16810_4;
struct Object_143F16810_5;
struct Object_143F16810_6;
struct Object_143F16810_7;
struct Object_143F16810_8;
struct Object_143F16810_9;
struct Object_143F16810
{
    long long _unk0x00[17];
};
struct Object_143F16810_1
{
    void* _unk0x00[18];
};
struct Object_143F16810_2
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[16];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[17];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
    void* _unk0x148[17];
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[17];
    unsigned char n260;                 // 0x260
    unsigned char _unk0x261;
    unsigned short _unk0x262;
    int _unk0x264;
    void* _unk0x268[16];
    unsigned char n2E8;                 // 0x2E8
    unsigned char _unk0x2E9;
    unsigned short _unk0x2EA;
    int _unk0x2EC;
    void* _unk0x2F0[16];
    unsigned char n370;                 // 0x370
    unsigned char _unk0x371;
    unsigned short _unk0x372;
    int _unk0x374;
    void* _unk0x378[17];
    unsigned char n400;                 // 0x400
    unsigned char _unk0x401;
    unsigned short _unk0x402;
    int _unk0x404;
    void* _unk0x408[17];
};
struct Object_143F16810_3
{
    void* _unk0x00[18];
};
struct Object_143F16810_4
{
    void* _unk0x00[36];
};
struct Object_143F16810_5
{
    void* _unk0x00[18];
};
struct Object_143F16810_6
{
    void* _unk0x00[18];
};
struct Object_143F16810_7
{
    long long _unk0x00[36];
};
struct Object_143F16810_8
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
    char _unk0x180[0x10];
    void* p190;                         // 0x190
    char _unk0x198[0x18];
    void* p1B0;                         // 0x1B0
};
struct Object_143F16810_9
{
    unsigned char n00;                  // 0x00
};
struct Interface_143F16810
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
    virtual void vf9(int);
    virtual void vf10(int);
};

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void sub_00000001415A32F0(void*, void*);   // 0x00000001415A32F0
void sub_00000001415B61E0(Object_1415B61E0*, void*);   // 0x00000001415B61E0
void* sub_0000000143ECF230(void*, void*, void*, void*);   // 0x0000000143ECF230
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000143F19CB0(void*, unsigned char);   // 0x0000000143F19CB0

// 0x0000000143F16810
void sub_0000000143F16810(Object_143F16810_8* pArg1)
{
    void* pLocal1 = sub_00000001406A2C30(pArg1, (void*)"EnableAll");
    Object_143F16810_2 tLocal4;
    if (pLocal1)
    {
        unsigned char nLocal2 = 1;
        Object_143F16810_1 tLocal3;
        *(Object_143F16810*)(&tLocal4.n28) = *(Object_143F16810*)sub_000000014035B680_Arg(&tLocal3, (void*)"ToggleAllRules", (void*)14);
        Object_143F16810_3 tLocal5;
        *(Object_143F16810*)(&tLocal4.nB0) = *(Object_143F16810*)sub_000000014035B680_Arg(&tLocal5, (void*)"LootFilterProfilePanelMessage", (void*)29);
        *(Object_143F16810*)(&tLocal4.n140) = *(Object_143F16810*)(&tLocal4.n28);
        *(Object_143F16810*)(&tLocal4.n1D0) = *(Object_143F16810*)(&tLocal4.nB0);
        Object_143F16810_4 tLocal6;
        sub_00000001406A3DF0((Object_1406A3DF0*)pLocal1, sub_0000000143ECF230(&tLocal6, &tLocal4.n1D0, &tLocal4.n140, &nLocal2));
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    }
    void* pLocal7 = sub_00000001406A2C30(pArg1, (void*)"DisableAll");
    if (pLocal7)
    {
        unsigned char nLocal8 = 0;
        Object_143F16810_5 tLocal9;
        *(Object_143F16810*)(&tLocal4.n260) = *(Object_143F16810*)sub_000000014035B680_Arg(&tLocal9, (void*)"ToggleAllRules", (void*)14);
        Object_143F16810_6 tLocal10;
        *(Object_143F16810*)(&tLocal4.n2E8) = *(Object_143F16810*)sub_000000014035B680_Arg(&tLocal10, (void*)"LootFilterProfilePanelMessage", (void*)29);
        *(Object_143F16810*)(&tLocal4.n370) = *(Object_143F16810*)(&tLocal4.n260);
        *(Object_143F16810*)(&tLocal4.n400) = *(Object_143F16810*)(&tLocal4.n2E8);
        Object_143F16810_7 tLocal11;
        sub_00000001406A3DF0((Object_1406A3DF0*)pLocal7, sub_0000000143ECF230(&tLocal11, &tLocal4.n400, &tLocal4.n370, &nLocal8));
        sub_0000000140356B90((Object_140356B90*)(&tLocal11));
    }
    Object_143F16810_9 tLocal15 = {};
    void* pLocal12 = pArg1->p190;
    void* pLocal13 = &tLocal4;
    void* pLocal14 = sub_0000000143F19CB0(pLocal13, tLocal15.n00);
    sub_00000001415A32F0(pLocal12, pLocal14);
    if (sub_0000000140336790())
    {
        sub_00000001415B61E0((Object_1415B61E0*)pArg1, pArg1->p178);
    }
    if (sub_0000000140336690() && pArg1->p1B0)
    {
        ((Interface_143F16810*)pArg1->p1B0)->vf9(0);
        ((Interface_143F16810*)pArg1->p1B0)->vf10(0);
    }
}
