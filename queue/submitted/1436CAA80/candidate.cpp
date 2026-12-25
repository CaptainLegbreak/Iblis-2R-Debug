// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436CA660;
struct Object_1436CA660_2;
struct Object_1436CAA80;
struct Object_1436CAA80_1;
struct Object_1436CAA80_2;
struct Object_1436CAA80_3;
struct Object_1436CAA80_4;
struct Object_1436CAA80
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436CAA80_1
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x620];
    unsigned char n6D0;                 // 0x6D0
};
#pragma pack(push, 1)
struct Object_1436CAA80_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x5];
    unsigned short n07;                 // 0x07
    unsigned short n09;                 // 0x09
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x404];
};
#pragma pack(pop)
struct Object_1436CAA80_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436CAA80_4
{
    char _unk0x00[0xB];
    unsigned char n0B;                  // 0x0B
};

extern char g_0000000149AE344C[];   // 0x0000000149AE344C
extern char g_0000000149AE3454[];   // 0x0000000149AE3454
extern char g_0000000149AE34B0[];   // 0x0000000149AE34B0
extern char g_0000000149AE34B4[];   // 0x0000000149AE34B4
extern char g_0000000149AE34B8[];   // 0x0000000149AE34B8
extern char g_0000000149AE34BC[];   // 0x0000000149AE34BC
extern char g_0000000149AE34C4[];   // 0x0000000149AE34C4
int sub_00000001436CA660(Object_1436CA660*, unsigned char, void*, Object_1436CA660_2*);   // 0x00000001436CA660
extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);
extern "C" char* strcpy(char*, const char*);

// 0x00000001436CAA80
int sub_00000001436CAA80(Object_1436CAA80* pArg1)
{
    Object_1436CAA80_1* pLocal1 = (Object_1436CAA80_1*)pArg1->p18;
    Object_1436CAA80_3* pLocal2 = (Object_1436CAA80_3*)(&pLocal1->n6D0);
    Object_1436CAA80_2 tLocal4;
    void* pLocal3 = &tLocal4.n0B;
    Object_1436CAA80_4* pLocal5 = (Object_1436CAA80_4*)(strlen((const char*)pLocal1->pA8) + strlen((const char*)pLocal2->p18));
    pLocal5 = (Object_1436CAA80_4*)((char*)pLocal5 + strlen((const char*)g_0000000149AE344C) + 5);
    if (pLocal5 > (void*)0x400)
    {
        return 63;
    }
    memset(&tLocal4, 0, 0x40B);
    tLocal4.n00 = 4;
    tLocal4.n01 = 255;
    tLocal4.n07 = 0;
    do
    {
        strcpy((char*)pLocal3, (const char*)g_0000000149AE3454);
        pLocal3 = (char*)pLocal3 + strlen((const char*)g_0000000149AE34B0);
    } while (false);
    do
    {
        strcpy((char*)pLocal3, (const char*)pLocal1->pA8);
        pLocal3 = (char*)pLocal3 + strlen((const char*)pLocal1->pA8);
    } while (false);
    do
    {
        strcpy((char*)pLocal3, (const char*)g_0000000149AE34B4);
        pLocal3 = (char*)pLocal3 + strlen((const char*)g_0000000149AE34B8);
    } while (false);
    do
    {
        strcpy((char*)pLocal3, (const char*)pLocal2->p18);
        pLocal3 = (char*)pLocal3 + strlen((const char*)pLocal2->p18) + 1;
    } while (false);
    do
    {
        strcpy((char*)pLocal3, (const char*)g_0000000149AE34BC);
        pLocal3 = (char*)pLocal3 + strlen((const char*)g_0000000149AE34C4) + 1;
    } while (false);
    pLocal5 = (Object_1436CAA80_4*)((char*)pLocal3 - (char*)(&tLocal4.n0B));
    tLocal4.n09 = *(unsigned short*)((char*)&pLocal5 + 0);
    return sub_00000001436CA660((Object_1436CA660*)pArg1, 117, &tLocal4, (Object_1436CA660_2*)(&pLocal5->n0B));
}
