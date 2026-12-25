// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AE30B0;
struct Object_140AE30B0_1;
struct Object_140ADF6E0;
struct Object_140ADF6E0_1;
struct Object_140ADF6E0_2;
struct Object_140ADF6E0_3;
struct Object_140ADF6E0_4;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140ADF6E0
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                 // 0x4E0
    char _unk0x4E1[0x17];
    void* p4F8;                         // 0x4F8
};
struct Object_140ADF6E0_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[2];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[3];
};
struct Object_140ADF6E0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140ADF6E0_5 : Object_140ADF6E0_2
{
    void* p18;                          // 0x18
};
struct Object_140ADF6E0_3
{
    void* _unk0x00[3];
};
struct Object_140ADF6E0_4
{
    void* _unk0x00[3];
};

void sub_00000001409482F0(void*);   // 0x00000001409482F0
int sub_0000000140ADF5A0();   // 0x0000000140ADF5A0
void* sub_0000000140AE2120(void*, unsigned char, void*, void*);   // 0x0000000140AE2120
void* sub_0000000140AE2F20(void*);   // 0x0000000140AE2F20
void* sub_0000000140AE3070(void*);   // 0x0000000140AE3070
void* sub_0000000140AE30B0(Object_140AE30B0_1*, Object_140AE30B0*, Object_140AE30B0*, Object_140AE30B0_1*);   // 0x0000000140AE30B0
void* sub_0000000140AE3290(void*, void*);   // 0x0000000140AE3290
void* sub_0000000140AE36A0(void*, void*, void*, void*);   // 0x0000000140AE36A0
void sub_0000000140AE3D30(void*, void*);   // 0x0000000140AE3D30
void sub_0000000140AE5120(void*);   // 0x0000000140AE5120
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140ADF6E0
void sub_0000000140ADF6E0(Object_140ADF6E0* pArg1)
{
    BinField aLocal4[] = 
    {
        {"Sound", 19, 47, 0, &pArg1->p4F8},
        {"Filename", 1, 99, 50, nullptr},
        {"Volume Min", 4, 0, 181, nullptr},
        {"Volume Max", 4, 0, 182, nullptr},
        {"Group Weight", 4, 0, 179, nullptr},
        {"Pitch Min", 3, 0, 183, nullptr},
        {"Pitch Max", 3, 0, 185, nullptr},
        {"Redirect", 21, 0, 187, &pArg1->p4F8},
        {"Channel", 1, 99, 212, nullptr},
        {"IsMusic", 29, 0, 175, nullptr},
        {"IsLocal", 29, 1, 175, nullptr},
        {"IsAmbientScene", 29, 2, 175, nullptr},
        {"IsAmbientEvent", 29, 3, 175, nullptr},
        {"IsUI", 29, 4, 175, nullptr},
        {"Group Size", 4, 0, 150, nullptr},
        {"Loop", 29, 12, 175, nullptr},
        {"Fade In", 4, 0, 151, nullptr},
        {"Fade Out", 4, 0, 152, nullptr},
        {"Defer Inst", 29, 6, 175, nullptr},
        {"Stop Inst", 29, 7, 175, nullptr},
        {"Duration", 3, 0, 154, nullptr},
        {"Compound", 3, 0, 156, nullptr},
        {"Falloff", 2, 0, 158, nullptr},
        {"Priority", 4, 0, 162, nullptr},
        {"LFEMix", 3, 0, 195, nullptr},
        {"Stream", 29, 5, 175, nullptr},
        {"HDOptOut", 29, 13, 175, nullptr},
        {"Is2D", 29, 8, 175, nullptr},
        {"Tracking", 29, 9, 175, nullptr},
        {"3dSpread", 3, 9, 197, nullptr},
        {"Solo", 29, 10, 175, nullptr},
        {"Music Vol", 29, 11, 175, nullptr},
        {"Block 1", 2, 0, 163, nullptr},
        {"Block 2", 2, 0, 167, nullptr},
        {"Block 3", 2, 0, 171, nullptr},
        {"Delay", 4, 0, 153, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    sub_0000000140AE5120(&pArg1->n4E0);
    sub_00000001419D8B70(pArg1->p4F8);
    void* pLocal1 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SoundTbls.cpp", 95);
    pArg1->p4F8 = pLocal1;
    Object_140ADF6E0_2 tLocal3;
    void* pLocal2 = sub_0000000140AE2120(&tLocal3, 3, (void*)"sounds", aLocal4);
    sub_0000000140AE3D30(&pArg1->n4E0, pLocal2);
    sub_00000001409482F0(&tLocal3);
    if (!sub_0000000140ADF5A0())
    {
        return;
    }
    int nLocal5 = 0;
    int nLocal6 = 1;
    Object_140ADF6E0_3 tLocal7;
    Object_140ADF6E0_2 tA;
    tA = *(Object_140ADF6E0_2*)sub_0000000140AE36A0(&tLocal7, &pArg1, &nLocal5, &nLocal6);
    Object_140ADF6E0_2 tB = tA;
    void* pLocal8 = sub_0000000140AE3070(&pArg1->n4E0);
    void* pLocal9 = sub_0000000140AE3290(sub_0000000140AE2F20(&pArg1->n4E0), (void*)1);
    Object_140ADF6E0_5 tC;
    (Object_140ADF6E0_2&)tC = tB;
    Object_140ADF6E0_4 tLocal10;
    sub_0000000140AE30B0((Object_140AE30B0_1*)(&tLocal10), (Object_140AE30B0*)pLocal9, (Object_140AE30B0*)pLocal8, (Object_140AE30B0_1*)(&tC));
}
