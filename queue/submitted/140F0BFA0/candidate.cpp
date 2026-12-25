// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F0BFA0;
struct Object_140F0BFA0_1;
struct Object_140F0BFA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
};
struct Object_140F0BFA0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
};

void sub_0000000140F0BAF0(void*, void*);   // 0x0000000140F0BAF0

// 0x0000000140F0BFA0
void* sub_0000000140F0BFA0(Object_140F0BFA0* pArg1, Object_140F0BFA0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140F0BAF0(pLocal1, &pArg2->n08);
    pArg1->n48 = pArg2->n48;
    pArg1->n4C = pArg2->n4C;
    pArg1->n4D = pArg2->n4D;
    return pArg1;
}
