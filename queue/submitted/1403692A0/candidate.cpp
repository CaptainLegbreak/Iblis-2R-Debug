// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403692A0;
struct Object_1403692A0_1;
struct Object_1403692A0_2;
struct Object_1403692A0_3;
struct Object_1403692A0_4;
struct Object_1403692A0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x4];
    unsigned int n2C;                   // 0x2C
    int n30;                            // 0x30
    int a34[8];
    int n54;                            // 0x54
};
#pragma pack(push, 1)
struct Object_1403692A0_1
{
    unsigned char n00;                  // 0x00
    int a01[8];                         // 0x01
};
#pragma pack(pop)
struct Object_1403692A0_2
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1403692A0_3
{
    int n00;                            // 0x00
};
struct Object_1403692A0_4
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
int sub_00000001403694D0();   // 0x00000001403694D0
void sub_00000001405CEF10(int);   // 0x00000001405CEF10
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001403692A0
void sub_00000001403692A0(void* pArg1)
{
    ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n54 = 0;
    Object_1403692A0_1* pLocal1 = (Object_1403692A0_1*)pArg1;
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        int nLocal3 = pLocal1->a01[nLocal2];
        ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->a34[nLocal2] = nLocal3;
    }
    int nLocal4 = sub_0000000143701630();
    ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->a34[4] = nLocal4;
    int nLocal5 = sub_0000000143701630() - ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n20;
    ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n24 = nLocal5;
    if (((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n2C < 10)
    {
        Object_1403692A0_2* pLocal6 = (Object_1403692A0_2*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->();
        int nLocal7 = pLocal6->n30 * ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n2C;
        Object_1403692A0_3* pLocal8 = (Object_1403692A0_3*)(&((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n2C);
        ++pLocal8->n00;
        ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n30 = (unsigned int)(nLocal7 + ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n24) / (unsigned int)((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n2C;
    }
    int nLocal11 = ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n30;
    int nLocal12 = ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n24;
    sub_0000000140A26260(1, 2, 1, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xCB9, (void*)"Ping Processing Function:\tPing:\t%u\tAverage ping:\t%u", nLocal12, nLocal11);
    sub_00000001405CEF10(sub_00000001403694D0());
}
