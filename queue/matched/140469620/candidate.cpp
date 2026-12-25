// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140469850_1;
struct Object_140469620;
struct Object_140469620_1;
struct Object_140469620_2;
struct Object_140469620_3;
struct Object_140469620_4;
struct Object_140469620_5;
struct Object_140469620
{
    long long _unk0x00[48];
};
struct Object_140469620_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140469620_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140469620_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140469620_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140469620_5
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149955104;   // 0x0000000149955104
extern Object_140469850_1 g_0000000149D47080[];   // 0x0000000149D47080
extern int g_0000000149D4B888;   // 0x0000000149D4B888
extern int g_0000000149D4B88C;   // 0x0000000149D4B88C

// 0x0000000140469620
void sub_0000000140469620(int nArg1, int nArg2, Object_140469620_1* pArg3, Object_140469620_3* pArg4, Object_140469620_4* pArg5, Object_140469620_5* pArg6)
{
    int nLocal1 = (nArg1 >> 3) - g_0000000149D4B888;
    int nLocal2 = (nArg2 >> 3) - g_0000000149D4B88C;
    if (nLocal1 < 0)
    {
        nLocal1 = 0;
    }
    else
    {
        if (nLocal1 > 47)
        {
            nLocal1 = 47;
        }
    }
    if (nLocal2 < 0)
    {
        nLocal2 = 0;
    }
    else
    {
        if (nLocal2 > 47)
        {
            nLocal2 = 47;
        }
    }
    Object_140469620_2* pLocal3 = (Object_140469620_2*)((void**)((Object_140469620*)g_0000000149D47080 + nLocal2) + nLocal1);
    pArg3->n00 = pLocal3->n04;
    if (g_0000000149955104)
    {
        pArg4->n00 = pLocal3->n05;
        pArg5->n00 = pLocal3->n06;
        pArg6->n00 = pLocal3->n07;
    }
}
