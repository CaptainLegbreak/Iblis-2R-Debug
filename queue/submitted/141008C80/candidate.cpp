// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FFCDC0;
struct Object_142EF4420_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct sub_0000000142E707A0_Record;
struct Object_141008C80;
struct Object_141008C80_1;
struct Object_141008C80_2;
struct Object_141008C80_3;
struct Object_141008C80_4;
struct Object_141008C80_5;
struct Object_141008C80_6;
struct Object_141008C80_7;
struct Object_141008C80_8;
struct Object_141008C80_9;
struct Object_141008C80_10;
struct Object_141008C80
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
};
struct Object_141008C80_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_141008C80_2
{
    void* _unk0x00[3];
};
struct Object_141008C80_3
{
    void* _unk0x00[3];
};
struct Object_141008C80_4
{
    void* _unk0x00[3];
};
struct Object_141008C80_5
{
    void* p00;                          // 0x00
};
struct Object_141008C80_6
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB];
};
struct Object_141008C80_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_141008C80_8
{
    int _unk0x00[3];
};
struct Object_141008C80_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_141008C80_10
{
    void* p00;                          // 0x00
};
struct Interface_141008C80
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void* vf15();
};

extern Object_141008C80_10* g_000000014A8ED348;   // 0x000000014A8ED348
extern Object_140FFCDC0* g_000000014AFC50B8;   // 0x000000014AFC50B8
void* sub_0000000140FFCF20();   // 0x0000000140FFCF20
void sub_00000001410153C0(void*);   // 0x00000001410153C0
int bcAlignUp(int, int);   // 0x00000001410173A0
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101F830(void*);   // 0x000000014101F830
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
}
void sub_0000000142EF4420(Object_142EF4420_1*, void*, void*, void*);   // 0x0000000142EF4420
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000141008C80
void sub_0000000141008C80(void* pArg1)
{
    void* pLocal1 = sub_0000000140FFCF20();
    Object_141008C80* pLocal2 = (Object_141008C80*)((Interface_141008C80*)g_000000014AFC50B8)->vf15();
    int nLocal3 = 4;
    unsigned int nLocal4 = 0x400;
    unsigned int nLocal5 = bcAlignUp(nLocal4, pLocal2->n158);
    Object_141008C80_1 tLocal7 = {};
    Object_141008C80_3 tLocal6;
    *(Object_141008C80_2*)(&tLocal7) = *(Object_141008C80_2*)sub_0000000142F002A0((Object_142F002A0*)pLocal1, (Object_142F002A0_3*)(&tLocal6), nLocal5, pLocal2->n15C, 0);
    void* pLocal8 = tLocal7.p08;
    memcpy(pLocal8, pArg1, (unsigned long long)nLocal4);
    void* pLocal9 = sub_0000000142B782F0();
    Object_141008C80_4 tLocal10;
    PrismContext::GetThreadLoadingFrameBundle(pLocal9, &tLocal10);
    void* pLocal11 = ((Object_141008C80_5*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal10)))->p00;
    Object_141008C80_6 tLocal12;
    tLocal12.n00 = tLocal7.n10;
    tLocal12.n04 = nLocal5;
    tLocal12.n08 = 0;
    tLocal12.n0C = 0;
    Object_141008C80_7 tLocal13;
    tLocal13.n00 = 0;
    tLocal13.n04 = 0;
    tLocal13.n08 = 0;
    *(Object_141008C80_8*)(&tLocal12.n10) = *(Object_141008C80_8*)(&tLocal13);
    Object_141008C80_9 tLocal14;
    tLocal14.n00 = 256;
    tLocal14.n04 = 1;
    tLocal14.n08 = 1;
    *(Object_141008C80_8*)(&tLocal12.n1C) = *(Object_141008C80_8*)(&tLocal14);
    if (false)
    {
        sub_00000001410153C0(&pLocal11);
    }
    sub_0000000142EF4420((Object_142EF4420_1*)pLocal11, tLocal7.p00, g_000000014A8ED348->p00, &tLocal12);
    if (false)
    {
        sub_00000001410153C0(&pLocal11);
    }
    sub_000000014101DBA0(&tLocal10);
}
