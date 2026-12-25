// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143694BA0;
struct Object_14367E2A0;
struct Object_14367E2A0_1;
struct Object_14367E2A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0xE18];
    void* pE38;                         // 0xE38
};
struct Object_14367E2A0_1
{
    char _unk0x00[0x3A4];
    unsigned char n3A4;                 // 0x3A4
};

extern char g_0000000149ADCB24[];   // 0x0000000149ADCB24
extern char g_0000000149ADCB2C[];   // 0x0000000149ADCB2C
extern char g_0000000149ADCB38[];   // 0x0000000149ADCB38
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0

// 0x000000014367E2A0
int sub_000000014367E2A0(Object_14367E2A0* pArg1)
{
    Object_14367E2A0_1* pLocal1 = (Object_14367E2A0_1*)pArg1->p18;
    void* pLocal2;
    int nLocal3;
    if (pLocal1->n3A4)
    {
        pLocal2 = g_0000000149ADCB24;
        nLocal3 = 5;
    }
    else
    {
        pLocal2 = g_0000000149ADCB2C;
        nLocal3 = 6;
    }
    sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADCB38, pLocal2, pArg1->pE38);
    return nLocal3;
}
