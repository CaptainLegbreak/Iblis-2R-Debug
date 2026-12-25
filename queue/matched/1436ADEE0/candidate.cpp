// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436ADEE0;
struct Object_1436ADEE0_1;
struct Object_1436ADEE0_2;
struct Object_1436ADEE0_3;
struct Object_1436ADEE0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x46F];
    int n560;                           // 0x560
    char _unk0x564[0xBE4];
    int n1148;                          // 0x1148
    char _unk0x114C[0xC];
    void* p1158;                        // 0x1158
    char _unk0x1160[0x88];
    int n11E8;                          // 0x11E8
    char _unk0x11EC[0x94];
    int n1280;                          // 0x1280
    char _unk0x1284[0x4];
    int n1288;                          // 0x1288
    char _unk0x128C[0xD0];
    unsigned char n135C;                // 0x135C
};
struct Object_1436ADEE0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x60];
    int n70;                            // 0x70
    char _unk0x74[0x18];
    int n8C;                            // 0x8C
    char _unk0x90[0x4B];
    unsigned char nDB;                  // 0xDB
    unsigned char nDC;                  // 0xDC
};
struct Object_1436ADEE0_2
{
    char _unk0x00[0x1B8];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x1ED];
    unsigned char n3A9;                 // 0x3A9
    char _unk0x3AA[0x41E];
    Object_1436ADEE0_3* p7C8;           // 0x7C8
};
struct Object_1436ADEE0_3
{
    int n00;                            // 0x00
};

extern char g_0000000149AE0460[];   // 0x0000000149AE0460
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0

// 0x00000001436ADEE0
int sub_00000001436ADEE0(Object_1436ADEE0* pArg1, Object_1436ADEE0_2* pArg2)
{
    Object_1436ADEE0_1* pLocal1 = (Object_1436ADEE0_1*)(&pArg1->nF0);
    pArg1->n1280 = pLocal1->n70;
    pArg1->n1288 = pArg2->n1B8;
    if (!pArg1->n1148 || pArg1->n1148 > pArg2->n1B8)
    {
        pArg1->n1148 = pArg2->n1B8;
    }
    if (pArg1->p1158 && !pArg1->n11E8 && pLocal1->n70 == 416)
    {
        pLocal1->nDB = 1;
    }
    if (pArg2->n1B8 == 10)
    {
        sub_0000000143694A40(pArg1, g_0000000149AE0460);
        sub_0000000143697AF0(pArg2, 1);
    }
    else
    {
        if (pArg2->n1B8 == 20 || (pLocal1->n8C == 1 && pLocal1->n70 == 101))
        {
            do
            {
            } while (false);
            pArg2->p7C8->n00 = 2;
        }
        else
        {
            if (pArg2->n1B8 >= 11 && !pArg2->n3A9)
            {
                do
                {
                } while (false);
            }
        }
    }
    pLocal1->nDC = (pLocal1->n70 >= 100 && pLocal1->n70 < 200) == false ? 0 : 1;
    switch (pLocal1->n70)
    {
    case 304:
        if (pArg1->n560)
        {
            pArg1->n135C = 1;
        }
    case 204:
        pLocal1->p00 = 0;
        pLocal1->p08 = 0;
        pLocal1->nDC = 1;
    }
    return 0;
}
