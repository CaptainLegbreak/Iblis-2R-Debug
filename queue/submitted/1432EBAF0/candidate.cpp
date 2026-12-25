// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432EBAF0;
struct Object_1432EBAF0_1;
struct Object_1432EBAF0_2;
struct Object_1432EBAF0_3;
struct Object_1432EBAF0_4;
struct Object_1432EBAF0
{
    char _unk0x00[0x34];
    unsigned int n34;                   // 0x34
    char _unk0x38[0x34];
    int n6C;                            // 0x6C
};
struct Object_1432EBAF0_1
{
    void* _unk0x00[4];
};
struct Object_1432EBAF0_2
{
    void* p00;                          // 0x00
};
struct Object_1432EBAF0_3
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    void* p60;                          // 0x60
};
struct Object_1432EBAF0_4
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
};
struct Interface_1432EBAF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, int, void*);
};
struct Interface_1432EBAF0_1
{
    virtual void vf0(void*, void*);
};
struct Interface_1432EBAF0_2
{
    virtual void vf0(void*, void*);
};

extern char g_00000001481A39E0[];   // 0x00000001481A39E0
extern char g_00000001481A39F8[];   // 0x00000001481A39F8
extern char g_00000001481A3A10[];   // 0x00000001481A3A10
extern char g_00000001481A3A28[];   // 0x00000001481A3A28
extern char g_00000001481A3A40[];   // 0x00000001481A3A40
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void sub_00000001432EBF30(void*, void*, void*, void*);   // 0x00000001432EBF30
void* sub_0000000143302CC0(void*);   // 0x0000000143302CC0
void* sub_0000000143302CD0(void*);   // 0x0000000143302CD0
void* sub_0000000143302CE0(void*);   // 0x0000000143302CE0
void* sub_0000000143302CF0(void*);   // 0x0000000143302CF0
void* sub_0000000143302D00(void*);   // 0x0000000143302D00
int sub_000000014331B100(void*);   // 0x000000014331B100
void sub_000000014331D240(void*, void*, void*, void*, void*);   // 0x000000014331D240
void* sub_0000000143324990(void*, void*, void*, int);   // 0x0000000143324990

// 0x00000001432EBAF0
void* sub_00000001432EBAF0(Object_1432EBAF0* pArg1, void* pArg2, void* pArg3, Object_1432EBAF0_4* pArg4, Object_1432EBAF0_3* pArg5)
{
    int nLocal1 = 0;
    if (pArg1->n34 >= 1)
    {
        nLocal1 |= 2;
    }
    Object_1432EBAF0_1 tLocal2;
    sub_000000014331D240(&tLocal2, pArg5, pArg1, &pArg3, &nLocal1);
    void* pLocal3;
    if (pArg1->n6C)
    {
        void* pLocal4;
        pLocal3 = ((Object_1432EBAF0_2*)sub_0000000143324990(&tLocal2, &pLocal4, &pArg1->n6C, 1))->p00;
    }
    else
    {
        int nLocal5 = 0xB100;
        void* pLocal6;
        pLocal3 = ((Object_1432EBAF0_2*)sub_0000000143324990(&tLocal2, &pLocal6, &nLocal5, 1))->p00;
        if (!sub_000000014101F7F0((unsigned char*)(&pLocal3)))
        {
            int aLocal8[] = { 0xB000, 0xA100, 0xA000, 0x9300, 0x9200, 0x9100 };
            void* pLocal7;
            pLocal3 = ((Object_1432EBAF0_2*)sub_0000000143324990(&tLocal2, &pLocal7, aLocal8, sub_000000014331B100(aLocal8)))->p00;
        }
    }
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal3)) || !pArg5->p20)
    {
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Instance::CreateDevice", pLocal3, (void*)"D3D11CreateDevice Failed");
        return pArg2;
    }
    ((Interface_1432EBAF0*)pArg5->p60)->vf3(pArg5->p20, pArg5->n58, pArg5->p48);
    ((Interface_1432EBAF0_1*)pArg5->p20)->vf0(g_00000001481A39E0, sub_0000000143302CC0(&pArg5->n28));
    ((Interface_1432EBAF0_1*)pArg5->p20)->vf0(g_00000001481A39F8, sub_0000000143302CD0(&pArg5->n30));
    ((Interface_1432EBAF0_1*)pArg5->p20)->vf0(g_00000001481A3A10, sub_0000000143302CE0(&pArg5->n38));
    ((Interface_1432EBAF0_1*)pArg5->p20)->vf0(g_00000001481A3A28, sub_0000000143302CF0(&pArg5->n40));
    ((Interface_1432EBAF0_2*)pArg5->p48)->vf0(g_00000001481A3A40, sub_0000000143302D00(&pArg5->n50));
    if (!pArg4->n11)
    {
        sub_00000001432EBF30(pArg1, pArg3, pArg5, pArg4);
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
