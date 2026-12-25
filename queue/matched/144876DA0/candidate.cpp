// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144876DA0;
struct Object_144876DA0_1;
struct Object_144876DA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
};
struct Object_144876DA0_1
{
    int n00;                            // 0x00
};

void* sub_00000001448700A0(void*);   // 0x00000001448700A0
void sub_0000000144877FA0(void*, void*);   // 0x0000000144877FA0
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144876DA0
void* sub_0000000144876DA0_Arg(Object_144876DA0* pArg1, void* pArg2, void* pArg3, Object_144876DA0_1* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B4B1C0(pLocal1, pArg3);
    pArg1->n28 = pArg4->n00;
    void* pLocal2 = &pArg1->n30;
    sub_0000000144877FA0(pLocal2, sub_00000001448700A0(pArg5));
    return pArg1;
}
