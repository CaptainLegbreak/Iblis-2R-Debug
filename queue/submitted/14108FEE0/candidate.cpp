// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14108FEE0;
struct Object_14108FEE0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void sub_0000000141082590(void*, void*, void*);   // 0x0000000141082590
void sub_000000014108BC60(void*);   // 0x000000014108BC60
void* sub_000000014108BD50(void*);   // 0x000000014108BD50

// 0x000000014108FEE0
void* sub_000000014108FEE0(Object_14108FEE0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_000000014108BC60(pArg2);
    void* pLocal1 = &pArg1->n04;
    void* pLocal2 = sub_000000014108BD50(pArg4);
    void* pLocal3 = sub_000000014052E040(pArg3);
    sub_0000000141082590(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
