// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14313C650;
struct Object_14313C650
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014313BA60(void*, void*);   // 0x000000014313BA60
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014313BDC0(void*);   // 0x000000014313BDC0
void sub_000000014313C110(void*, void*, void*);   // 0x000000014313C110

// 0x000000014313C650
void sub_000000014313C650(Object_14313C650* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014313BDC0(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)40, pLocal1);
    sub_000000014313BA60(pLocal2, pArg2);
    sub_000000014313C110(pArg1, pLocal1, &pArg1->n00);
}
