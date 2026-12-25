// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef unsigned char bool;
typedef struct Object_143242760 Object_143242760;
typedef struct Object_143242760_1 Object_143242760_1;
typedef struct Object_143242760_2 Object_143242760_2;
typedef struct Object_143242760_3 Object_143242760_3;
typedef struct Object_143242760_4 Object_143242760_4;
typedef struct Object_143242760_5 Object_143242760_5;
typedef struct Object_143242760_6 Object_143242760_6;
typedef struct Object_143242760_7 Object_143242760_7;
typedef struct Object_143242760_8 Object_143242760_8;
typedef struct Object_143242760_9 Object_143242760_9;

struct Object_143242760
{
    char _unk0x00[0x3A8];
    void* p3A8;                         // 0x3A8
};
struct Object_143242760_1
{
    char _unk0x00[0x8];
    Object_143242760* p08;              // 0x08
    char _unk0x10[0x50];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
};
struct Object_143242760_2
{
    char _unk0x00[0x5E0];
    unsigned char n5E0;                 // 0x5E0
    char _unk0x5E1[0x2CF];
    unsigned int n8B0;                  // 0x8B0
    char _unk0x8B4[0x4];
    long long a8B8[256];
    unsigned char n10B8;                // 0x10B8
    char _unk0x10B9[0x2F];
    void* p10E8;                        // 0x10E8
};
struct Object_143242760_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143242760_4
{
    void* p00;                          // 0x00
};
struct Object_143242760_5
{
    char _unk0x00[0x38];
    Object_143242760_4* p38;            // 0x38
};
struct Object_143242760_6
{
    char _unk0x00[0x8];
    long long a08[1];
};
struct Object_143242760_7
{
    char _unk0x00[0xB0];
    Object_143242760_9* pB0;            // 0xB0
    char _unk0xB8[0x2B0];
    int n368;                           // 0x368
    int n36C;                           // 0x36C
    char _unk0x370[0x88];
    unsigned int n3F8;                  // 0x3F8
    char _unk0x3FC[0x4];
    int n400;                           // 0x400
    char _unk0x404[0x4];
    void* p408;                         // 0x408
    char _unk0x410[0x20];
    void* p430;                         // 0x430
};
struct Object_143242760_8
{
    char _unk0x00[0x220];
    int n220;                           // 0x220
    int n224;                           // 0x224
    char _unk0x228[0x78];
    unsigned int n2A0;                  // 0x2A0
    char _unk0x2A4[0x1C];
    void* p2C0;                         // 0x2C0
};
struct Object_143242760_9
{
    char _unk0x00[0x60C];
    int n60C;                           // 0x60C
};

int sub_0000000143243B90(int, unsigned int);   // 0x0000000143243B90

// 0x0000000143242760
int sub_0000000143242760(Object_143242760_7* pArg1, void* pArg2, int nArg3)
{
    Object_143242760_1* pLocal2 = (Object_143242760_1*)pArg1;
    Object_143242760_2* pLocal3 = (Object_143242760_2*)pLocal2->p08->p3A8;
    Object_143242760_8* pLocal4 = (Object_143242760_8*)(&pLocal3->n5E0);
    int nLocal1 = 0;
    Object_143242760_3* pLocal5 = (Object_143242760_3*)pLocal3->p10E8;
    if (pLocal3->n8B0)
    {
        unsigned char nLocal6 = (unsigned char)((bool (*)(void*, int))pLocal5->p10)(&pLocal3->n10B8, nArg3);
        if ((unsigned int)nLocal6 >= pLocal3->n8B0)
        {
            do
            {
            } while (0);
            nLocal1 = 3;
            goto L_324290F;
        }
        do
        {
        } while (0);
        pLocal4 = (Object_143242760_8*)pLocal3->a8B8[(unsigned int)nLocal6];
        if (pLocal2->p60 && pArg2)
        {
            Object_143242760_5* pLocal7 = (Object_143242760_5*)pArg2;
            Object_143242760_6* pLocal8 = (Object_143242760_6*)pLocal7->p38->p00;
            pLocal2->p68 = (void*)pLocal8->a08[(unsigned int)nLocal6];
        }
    }
    pArg1->n3F8 = pLocal4->n2A0;
    pArg1->p408 = pLocal4->p2C0;
    pArg1->n400 = sub_0000000143243B90(pArg1->pB0->n60C, pArg1->n3F8);
    pArg1->n368 = pLocal4->n220;
    pArg1->n36C = pLocal4->n224;
    pArg1->p430 = pLocal4;
L_324290F:;
    return nLocal1;
}
