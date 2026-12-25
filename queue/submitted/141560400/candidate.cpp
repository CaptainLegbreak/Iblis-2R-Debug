// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141560400;
struct Object_141560400
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014155FEF0(void*);   // 0x000000014155FEF0
void sub_0000000141560050(void*, void*);   // 0x0000000141560050

// 0x0000000141560400
void* sub_0000000141560400(Object_141560400* pArg1, void* pArg2)
{
    pArg1->n20 = 1;
    void* pLocal1 = sub_0000000140335550((void*)32, &pArg1->n00);
    void* pLocal2 = sub_000000014155FEF0(pArg2);
    sub_0000000141560050(pLocal1, pLocal2);
    return pArg1;
}
