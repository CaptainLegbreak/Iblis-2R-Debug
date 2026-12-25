// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337DB10;
struct Object_14337DB10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x6];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};


// 0x000000014337DB10
void* sub_000000014337DB10(Object_14337DB10* pArg1, void* pArg2)
{
    pArg1->n00 = -1;
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n19 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = pArg2;
    return pArg1;
}
