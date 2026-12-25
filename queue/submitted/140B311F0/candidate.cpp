// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B311F0;
struct Object_140B311F0_1;
struct Object_140B311F0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140B311F0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140B336A0(void*);   // 0x0000000140B336A0
void sub_0000000140B348B0(void*, void*);   // 0x0000000140B348B0

// 0x0000000140B311F0
void* sub_0000000140B311F0(Object_140B311F0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_140B311F0_1*)sub_0000000140472AD0(pArg2))->n00;
    void* pLocal1 = &pArg1->n04;
    sub_0000000140B348B0(pLocal1, sub_0000000140B336A0(pArg3));
    return pArg1;
}
