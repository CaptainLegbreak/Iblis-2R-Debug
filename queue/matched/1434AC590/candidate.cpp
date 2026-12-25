// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AC590;
struct Object_1434AC590
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000143421A90(void*, void*, void*, void*, void*);   // 0x0000000143421A90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143469190(void*, int, void*);   // 0x0000000143469190
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434AC590
void* sub_00000001434AC590(Object_1434AC590* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_0000000143421A90(pArg2, sub_0000000143469190(pArg1->p08, nArg3, pArg4), nullptr, nullptr, nullptr);
    return pArg2;
}
