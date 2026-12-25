// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143424D20;
struct Object_143424D20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                                // 0x38
};

void* sub_00000001433FE170(void*);   // 0x00000001433FE170
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001433FE260(void*, void*);   // 0x00000001433FE260
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014345C080(void*, void*, int, void*);   // 0x000000014345C080

// 0x0000000143424D20
void* sub_0000000143424D20(Object_143424D20* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_00000001433FE170(&pArg1->n00);
    pArg1->n38 = 0;
    Object_143424D20* pLocal1 = pArg1;
    *(unsigned char*)sub_00000001433FE260(pLocal1, nullptr) = 0;
    sub_000000014345C080(pArg1, pArg2, nArg3, pArg4);
    return pArg1;
}
