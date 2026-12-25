// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433BE690;
struct Object_1433BE690_1;
struct Object_1433BE690_2;
struct Object_1433BE690
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0x50];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x27];
    int nB8;                            // 0xB8
};
struct Object_1433BE690_1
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
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    void* p70;                          // 0x70
};
struct Object_1433BE690_2
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
};
struct Interface_1433BE690
{
    virtual void vf0();
    virtual void vf1(void*, void*, void*, void*, int, void*);
};
struct Interface_1433BE690_1
{
    virtual void vf0(void*, void*);
};

extern char g_00000001481A7CB8[];   // 0x00000001481A7CB8
extern char g_00000001481AB428[];   // 0x00000001481AB428
extern char g_00000001481ACAF0[];   // 0x00000001481ACAF0
extern char g_00000001481ACB08[];   // 0x00000001481ACB08
extern char g_00000001481ACB20[];   // 0x00000001481ACB20
extern char g_00000001481ACB38[];   // 0x00000001481ACB38
extern char g_00000001481ACB50[];   // 0x00000001481ACB50
extern char g_00000001481ACB68[];   // 0x00000001481ACB68
extern char g_00000001481ACB80[];   // 0x00000001481ACB80
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_000000014336DA70(void*);   // 0x000000014336DA70
void sub_00000001433BEB40(void*, void*, void*, void*);   // 0x00000001433BEB40
void* sub_00000001433C0870(void*);   // 0x00000001433C0870
void* sub_00000001433C0880(void*);   // 0x00000001433C0880
void* sub_00000001433C0890(void*);   // 0x00000001433C0890
void* sub_00000001433C08A0(void*);   // 0x00000001433C08A0
void* sub_00000001433C08B0(void*);   // 0x00000001433C08B0
void* sub_00000001433C08C0(void*);   // 0x00000001433C08C0
void* sub_00000001433C08D0(void*);   // 0x00000001433C08D0
void* sub_00000001433C08E0(void*);   // 0x00000001433C08E0

// 0x00000001433BE690
void* sub_00000001433BE690(Object_1433BE690* pArg1, void* pArg2, void* pArg3, Object_1433BE690_2* pArg4, Object_1433BE690_1* pArg5)
{
    int nLocal1 = 0xB000;
    if (pArg1->nB8)
    {
        nLocal1 = pArg1->nB8;
    }
    void* pLocal2;
    ((Interface_1433BE690*)pArg5->p70)->vf1(&pLocal2, pArg1->p38, &pArg1->n90, pArg3, nLocal1, &pArg5->p20);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal2)))
    {
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Instance::CreateDevice", pLocal2, (void*)"D3D12CreateDevice Failed");
        return pArg2;
    }
    ((Interface_1433BE690_1*)pArg5->p20)->vf0(g_00000001481A7CB8, sub_000000014336DA70(&pArg5->n28));
    ((Interface_1433BE690_1*)pArg5->p20)->vf0(g_00000001481ACAF0, sub_00000001433C0870(&pArg5->n30));
    ((Interface_1433BE690_1*)pArg5->p20)->vf0(g_00000001481ACB08, sub_00000001433C0880(&pArg5->n38));
    ((Interface_1433BE690_1*)pArg5->p20)->vf0(g_00000001481AB428, sub_00000001433C0890(&pArg5->n40));
    ((Interface_1433BE690_1*)pArg5->p20)->vf0(g_00000001481ACB20, sub_00000001433C08A0(&pArg5->n48));
    ((Interface_1433BE690_1*)pArg5->p20)->vf0(g_00000001481ACB38, sub_00000001433C08B0(&pArg5->n50));
    ((Interface_1433BE690_1*)pArg5->p20)->vf0(g_00000001481ACB50, sub_00000001433C08C0(&pArg5->n58));
    ((Interface_1433BE690_1*)pArg5->p20)->vf0(g_00000001481ACB68, sub_00000001433C08D0(&pArg5->n60));
    ((Interface_1433BE690_1*)pArg5->p20)->vf0(g_00000001481ACB80, sub_00000001433C08E0(&pArg5->n68));
    if (!pArg4->n11)
    {
        sub_00000001433BEB40(pArg1, pArg3, pArg5, pArg4);
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
