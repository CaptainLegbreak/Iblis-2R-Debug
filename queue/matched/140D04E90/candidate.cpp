// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D04E90;
struct Object_140D04E90_1;
struct Object_140D04E90_2;
struct Object_140D04E90
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    void* p38;                          // 0x38
};
struct Object_140D04E90_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    void* p38;                          // 0x38
};
struct Object_140D04E90_2
{
    char _unk0x00[0x15];
};

void* sub_0000000140D0B180(void*, void*);   // 0x0000000140D0B180

// 0x0000000140D04E90
void* sub_0000000140D04E90(Object_140D04E90* pArg1, Object_140D04E90_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140D0B180(pLocal1, &pArg2->n08);
    pArg1->p18 = pArg2->p18;
    *(Object_140D04E90_2*)(&pArg1->n20) = *(Object_140D04E90_2*)(&pArg2->n20);
    pArg1->p38 = pArg2->p38;
    return pArg1;
}
