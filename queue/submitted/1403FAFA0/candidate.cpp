// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FAFA0;
struct Object_1403FAFA0_1;
struct Object_1403FAFA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
};
struct Object_1403FAFA0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
};

void* sub_00000001403FBEE0(void*, void*);   // 0x00000001403FBEE0

// 0x00000001403FAFA0
void* sub_00000001403FAFA0(Object_1403FAFA0* pArg1, Object_1403FAFA0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n09 = pArg2->n09;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403FBEE0(pLocal1, &pArg2->n10);
    return pArg1;
}
