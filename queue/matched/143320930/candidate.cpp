// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143320930;
struct Object_143320930
{
    void* p00;                              // 0x00
    char _unk0x08[0x140];
    unsigned char n148;                     // 0x148
};

extern char g_00000001481A38C8[];   // 0x00000001481A38C8
void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014331E260(void*, void*);   // 0x000000014331E260
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143320930
void* sub_0000000143320930(Object_143320930* pArg1, void* pArg2)
{
    sub_000000014331E260(pArg1, pArg2);
    pArg1->p00 = g_00000001481A38C8;
    sub_000000014101D360(&pArg1->n148, 0);
    return pArg1;
}
