// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354E990;
struct Object_14354E990
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140548280(void*, int);   // 0x0000000140548280
void* sub_000000014354ED70(void*, int);   // 0x000000014354ED70
bool sub_000000014378F650(void*);   // 0x000000014378F650
// iblis: differs its result is read at the size this caller uses

// 0x000000014354E990
void* sub_000000014354E990(Object_14354E990* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    sub_0000000140548280(&pArg1->n10, 0);
    sub_000000014378F650(&pArg1->n18);
    pArg1->p08 = sub_000000014354ED70(pArg1, 0x20000);
    return pArg1;
}
