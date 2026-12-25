// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CAB80;
struct Object_1432CAB80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001432CAA00(void*);   // 0x00000001432CAA00

// 0x00000001432CAB80
void* sub_00000001432CAB80(Object_1432CAB80* pArg1)
{
    sub_000000014101D360(&pArg1->n00, 0);
    pArg1->p08 = nullptr;
    sub_00000001432CAA00(&pArg1->n10);
    return pArg1;
}
