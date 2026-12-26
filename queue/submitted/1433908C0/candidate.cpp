// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433A0890;
struct Object_1433908C0;
struct Object_1433908C0_1;
struct Object_1433908C0_2;
struct Object_1433908C0_3;
struct Object_1433908C0_4;
struct Device_1433908C0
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
    virtual int vf12(int, int, void*, void*, const void*, void*);
};
struct Object_1433908C0
{
    char _unk0x00[0x28];
    Object_1433908C0_1* p28;            // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x28];
    unsigned char n60;                  // 0x60
};
struct Object_1433908C0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    Device_1433908C0* p68;            // 0x68
    char _unk0x70[0x440];
    long long a4B0[221];
    unsigned char nB98;                 // 0xB98
};
struct Object_1433908C0_2
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_1433908C0_3
{
    Object_1433908C0_2* p00;            // 0x00
};
struct Object_1433908C0_4
{
    void* p00;                          // 0x00
};
struct Interface_1433908C0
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
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
struct Object_1433B8B40
{
    unsigned char sub_00000001433B8B40(void*, void*);   // 0x00000001433B8B40
    void* _unk0x00[1];
};
extern char g_00000001481AB440[];   // 0x00000001481AB440
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_000000014336DB00(void*);   // 0x000000014336DB00
void* sub_00000001433A0890(Object_1433A0890*, void*, int);   // 0x00000001433A0890

extern const int g_00000001481A4E40[];   // 0x00000001481A4E40
// 0x00000001433908C0
void* sub_00000001433908C0(Object_1433908C0* pArg1, void* pArg2, unsigned int nArg3)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->p28->n40);
    int nLocal2 = pArg1->p28->p68->vf12(0, g_00000001481A4E40[nArg3], (void*)pArg1->p28->a4B0[nArg3], 0, g_00000001481AB440, sub_000000014336DB00(&pArg1->p30));
    if (nLocal2 < 0)
    {
        void* pLocal3;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::CopyCmdListImpl<struct pm_dx12::BundleCmdListTraits>::CreateCommandList", ((Object_1433908C0_4*)sub_00000001433A0890((Object_1433A0890*)pArg1, &pLocal3, nLocal2))->p00, (void*)"CreateCommandList Failed");
        ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return pArg2;
    }
    ((Object_1433B8B40*)(&pArg1->p28->nB98))->sub_00000001433B8B40(pArg1->p30, &pArg1->n60);
    ((Interface_1433908C0*)pArg1->p30)->vf9();
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    return pArg2;
}
