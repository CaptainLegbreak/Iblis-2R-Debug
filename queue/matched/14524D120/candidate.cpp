// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14524D120;
struct Object_14524D120
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
};

extern char g_00000001493B06A0[];   // 0x00000001493B06A0
void* Array_14107D940(void*);   // 0x0000000140335450
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void* sub_000000014524CC00(void*);   // 0x000000014524CC00

// 0x000000014524D120
void* sub_000000014524D120(Object_14524D120* pArg1, void* pArg2)
{
    sub_000000014524CC00(pArg1);
    pArg1->p00 = g_00000001493B06A0;
    pArg1->n08 = 0;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403D4050(pLocal1, pArg2);
    sub_00000001409453E0(&pArg1->n38);
    Array_14107D940(&pArg1->n50);
    return pArg1;
}
