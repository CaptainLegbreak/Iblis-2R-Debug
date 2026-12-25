// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A4BD10;
struct Object_140A4BC00;
struct Object_140A4BC00_1;
struct Object_140A4BC00_2;
struct Object_140A4BC00
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    short n06;                          // 0x06
};
struct Object_140A4BC00_2
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
};
struct Object_140A4BC00_1
{
    Object_140A4BC00_2 a00[1];
};

extern Object_140A4BD10 g_0000000145CDC970[];   // 0x0000000145CDC970
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20

// 0x0000000140A4BC00
unsigned char sub_0000000140A4BC00(void* pArg1)
{
    int nLocal1 = 510;
    while (((Object_140A4BC00*)g_0000000145CDC970)[nLocal1].n06 == -1)
    {
        nLocal1 = (short)(BITMANIP_Read(pArg1, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 134) ? ((Object_140A4BC00*)g_0000000145CDC970)[nLocal1].n02 : ((Object_140A4BC00*)g_0000000145CDC970)[nLocal1].n04);
    }
    return (unsigned char)((Object_140A4BC00_1*)g_0000000145CDC970)->a00[nLocal1].n06;
}
