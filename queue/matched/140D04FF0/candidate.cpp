// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D04FF0;
struct Object_140D04FF0_1;
struct Object_140D04FF0_2;
struct Object_140D04FF0_3;
struct Object_140D04FF0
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
struct Object_140D04FF0_1
{
    void* p00;                          // 0x00
};
struct Object_140D04FF0_2
{
    char _unk0x00[0x15];
};
struct Object_140D04FF0_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140CF7830(void*);   // 0x0000000140CF7830
void* sub_0000000140D0B180(void*, void*);   // 0x0000000140D0B180

// 0x0000000140D04FF0
void* sub_0000000140D04FF0(Object_140D04FF0* pArg1, int nArg2, void* pArg3, Object_140D04FF0_1* pArg4, void* pArg5, Object_140D04FF0_3* pArg6)
{
    pArg1->n00 = nArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140D0B180(pLocal1, sub_0000000140CF7830(pArg3));
    pArg1->p18 = pArg4->p00;
    *(Object_140D04FF0_2*)(&pArg1->n20) = *(Object_140D04FF0_2*)pArg5;
    pArg1->p38 = pArg6->p00;
    return pArg1;
}
