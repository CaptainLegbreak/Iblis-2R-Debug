// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143694BA0;
struct Object_1436A5C80;
struct Object_1436B05D0;
struct Object_1436B05D0_1;
struct Object_1436B05D0_1
{
    char _unk0x00[0x3A9];
    unsigned char n3A9;                     // 0x3A9
};
struct Object_1436B05D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x6C];
    int n74;                                // 0x74
    char _unk0x78[0x20];
    long long n98;                          // 0x98
    char _unk0xA0[0x39];
    unsigned char nD9;                      // 0xD9
    char _unk0xDA[0x1];
    unsigned char nDB;                      // 0xDB
};
struct Object_143694BA0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0xAF];
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x3B8];
    int n560;                               // 0x560
    char _unk0x564[0xBEC];
    void* p1150;                            // 0x1150
    void* p1158;                            // 0x1158
    char _unk0x1160[0x88];
    int n11E8;                              // 0x11E8
    char _unk0x11EC[0x94];
    int n1280;                              // 0x1280
};

extern char g_0000000149ADFE80[];   // 0x0000000149ADFE80
extern char g_0000000149ADFEA0[];   // 0x0000000149ADFEA0
extern char g_0000000149ADFED0[];   // 0x0000000149ADFED0
extern char g_0000000149ADFF10[];   // 0x0000000149ADFF10
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
unsigned char sub_00000001436A5C80(Object_1436A5C80*, long long);   // 0x00000001436A5C80

// 0x00000001436B05D0
int sub_00000001436B05D0(Object_143694BA0* pArg1, Object_1436B05D0_1* pArg2, unsigned char* pArg3)
{
    Object_1436B05D0* pLocal1 = (Object_1436B05D0*)(&pArg1->nF0);
    do
    {
    } while (0);
    if (pArg1->p1A0)
    {
        if (pArg2->n3A9)
        {
            pLocal1->n74 &= -2;
            *pArg3 = 1;
            return 0;
        }
        pLocal1->nDB = 1;
        sub_0000000143694A40(pArg1, g_0000000149ADFE80);
    }
    if (pArg1->p1158 && !pLocal1->nD9 && pArg1->n11E8 == 0 && !pLocal1->nDB)
    {
        if (pLocal1->p00 == pArg1->p1158)
        {
            sub_0000000143694A40(pArg1, g_0000000149ADFEA0);
            sub_0000000143697AF0(pArg2, 1);
            pLocal1->n74 &= -2;
            *pArg3 = 1;
            return 0;
        }
        sub_0000000143694BA0(pArg1, g_0000000149ADFED0);
        return 33;
    }
    if (pArg1->n560 != 0 && !pArg1->p1150 && !sub_00000001436A5C80((Object_1436A5C80*)pArg1, pLocal1->n98))
    {
        *pArg3 = 1;
        pArg1->n1280 = 304;
        sub_0000000143694A40(pArg1, g_0000000149ADFF10);
        sub_0000000143697AF0(pArg2, 1);
        return 0;
    }
    return 0;
}
