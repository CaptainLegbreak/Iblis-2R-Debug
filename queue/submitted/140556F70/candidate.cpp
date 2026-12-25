// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140556F70;
struct Object_140556F70_1;
struct Object_140556F70_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140556F70
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

void* sub_0000000140557140(void*, void*);   // 0x0000000140557140
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014055BB90(void*);   // 0x000000014055BB90
void* sub_000000014055BC90(void*);   // 0x000000014055BC90

// 0x0000000140556F70
void* sub_0000000140556F70(Object_140556F70* pArg1, Object_140556F70_1* pArg2)
{
    sub_0000000140557140(pArg1, sub_000000014055BC90(pArg2));
    pArg1->n0C = *(int*)sub_000000014055BB90(pArg2->p18);
    return pArg1;
}
