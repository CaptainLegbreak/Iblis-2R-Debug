// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F5FCE0;
struct Object_142F5FCE0_1;
struct Object_142F5FCE0_2;
struct Object_142F5FCE0
{
    char _unk0x00[0xB8];
    int nB8;                            // 0xB8
    unsigned char nBC;                  // 0xBC
};
struct Object_142F5FCE0_1
{
    int n00;                            // 0x00
};
struct Object_142F5FCE0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20

// 0x0000000142F5FCE0
void* sub_0000000142F5FCE0(Object_142F5FCE0* pArg1, void* pArg2, Object_142F5FCE0_1* pArg3, Object_142F5FCE0_2* pArg4)
{
    void* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg2);
    pArg1->nB8 = pArg3->n00;
    pArg1->nBC = pArg4->n00;
    return pArg1;
}
