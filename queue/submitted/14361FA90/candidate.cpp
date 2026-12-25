// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14361FA90;
struct Object_14361FA90
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
};

void sub_00000001403A6B70(void*, int);   // 0x00000001403A6B70
void* sub_00000001437D1440(void*);   // 0x00000001437D1440

// 0x000000014361FA90
void* sub_000000014361FA90(Object_14361FA90* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403A6B70(pLocal1, 0);
    pArg1->n18 = -1;
    pArg1->n1C = 0;
    sub_00000001437D1440(&pArg1->n20);
    return pArg1;
}
