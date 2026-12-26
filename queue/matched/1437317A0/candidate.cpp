// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetCurrentProcessId();
struct Object_143731CD0_2;
struct Object_143731E00_2;
struct Object_143731F40_2;
struct Object_1437317A0;
struct Object_1437317A0_1;
struct Object_1437317A0_2;
struct Object_1437317A0_3;
struct Object_1437317A0_4;
struct Object_1437317A0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    int n20;                            // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned short n48;                 // 0x48
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    int a80[5];
    unsigned char n94;                  // 0x94
    unsigned char _unk0x95;
    unsigned short _unk0x96;
    void* _unk0x98[33];
};
struct Object_1437317A0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x11B];
};
struct Object_1437317A0_1
{
    Object_1437317A0_2 a00[128];
};
struct Object_1437317A0_4
{
    int _unk0x00[1];
};
struct Object_1437317A0_3
{
    char _unk0x00[0x118];
    Object_1437317A0_4 a118[1];
};

void* sub_000000014372DC00(void*);   // 0x000000014372DC00
int sub_000000014372DF70(void*);   // 0x000000014372DF70
void* sub_000000014372FB20(void*, void*, int);   // 0x000000014372FB20
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
void sub_0000000143731CD0(Object_143731CD0_2*);   // 0x0000000143731CD0
void sub_0000000143731E00(Object_143731E00_2*);   // 0x0000000143731E00
void sub_0000000143731F40(Object_143731F40_2*);   // 0x0000000143731F40
int sub_000000014373A060(void*, int, int);   // 0x000000014373A060

// 0x00000001437317A0
void sub_00000001437317A0()
{
    Object_1437317A0 tLocal1;
    sub_0000000143731F40((Object_143731F40_2*)(&tLocal1.n10));
    tLocal1.n20 = 4;
    tLocal1.p30 = 0;
    tLocal1.p28 = (void*)(unsigned long long)(unsigned int)GetCurrentProcessId();
    sub_0000000143730CB0(&tLocal1.n10, 0);
    sub_0000000143731CD0((Object_143731CD0_2*)(&tLocal1.n38));
    tLocal1.p50 = (void*)0x20000000000ULL;
    tLocal1.p58 = (void*)0x1000000000000000ULL;
    tLocal1.n48 = 66;
    sub_0000000143730CB0(&tLocal1.n38, 0);
    Object_1437317A0_1 tLocal2;
    tLocal1.n08 = sub_000000014373A060(&tLocal2, 128, -1);
    tLocal1.n00 = 0;
    for (; tLocal1.n00 < tLocal1.n08; ++tLocal1.n00)
    {
        sub_0000000143731E00((Object_143731E00_2*)(&tLocal1.n60));
        tLocal1.p70 = sub_000000014372DC00(tLocal2.a00[tLocal1.n00].p00);
        tLocal1.p78 = sub_000000014372DC00(tLocal2.a00[tLocal1.n00].p08);
        tLocal1.n04 = 0;
        for (; tLocal1.n04 < 5; ++tLocal1.n04)
        {
            if (tLocal2.a00[tLocal1.n00].n10 == 1 || tLocal2.a00[tLocal1.n00].n10 == 2)
            {
                tLocal1.a80[tLocal1.n04] = sub_000000014372DF70(&((Object_1437317A0_3*)(&tLocal2.a00[tLocal1.n00]))->a118[tLocal1.n04]);
            }
        }
        sub_000000014372FB20(&tLocal1.n94, &tLocal2.a00[tLocal1.n00].n14, 260);
        sub_0000000143730CB0(&tLocal1.n60, 0);
    }
}
