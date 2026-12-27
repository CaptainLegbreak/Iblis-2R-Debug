// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143362D60;
struct Target_143362DD0;
struct Object_143358C20;
struct Object_143358C20_1;
struct Object_143358C20_2;
struct Object_143358C20_3;
struct Object_143358C20_4;
struct Object_143358C20_5;
struct Object_143358C20
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
};
struct Object_143358C20_1
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
};
struct Object_143358C20_2
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_143358C20_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143358C20_4
{
    void* p00;                          // 0x00
};
struct Object_143358C20_5
{
    void* p00;                          // 0x00
};
struct Interface_143358C20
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
    virtual int vf9(int, void*, void*);
};

extern char g_00000001481AB050[];   // 0x00000001481AB050
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_000000014336DA20(void*);   // 0x000000014336DA20
void* sub_000000014336DE60(void*);   // 0x000000014336DE60
void sub_0000000143376B40(void*, void*);   // 0x0000000143376B40
void* sub_0000000143378150(void*, void*, void*);   // 0x0000000143378150
void sub_000000014337EAE0(void*);   // 0x000000014337EAE0
void sub_0000000143391800(void*);   // 0x0000000143391800

extern int g_00000001481A4E40[];   // 0x00000001481A4E40

// 0x0000000143358C20
void* sub_0000000143358C20(Object_143358C20* pArg1, void* pArg2, Object_143358C20_2* pArg3, Object_143358C20_5* pArg4)
{
    Object_143358C20_3* pLocal1 = (Object_143358C20_3*)sub_000000014336DE60(pArg1->p10);
    Object_143358C20_1 tLocal2;
    sub_0000000143376B40(&tLocal2.n10, sub_0000000143378150(&tLocal2, pArg1, &pLocal1));
    int nLocal3 = ((Interface_143358C20*)pArg1->p68)->vf9(g_00000001481A4E40[pArg3->n08], g_00000001481AB050, sub_000000014336DA20(&pLocal1->p10));
    if (nLocal3 < 0)
    {
        void* pLocal4;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateCmdPool", ((Object_143358C20_4*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal4, nLocal3))->p00, (void*)"CreateCommandAllocator Failed");
        sub_000000014337EAE0(&tLocal2.n10);
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pLocal1->p10, (char const*)pArg3->p10);
    pArg4->p00 = pLocal1;
    sub_0000000143391800(&tLocal2.n10);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337EAE0(&tLocal2.n10);
    return pArg2;
}
