// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B6660;
struct Object_1415B6660
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014041B8A0(void*);   // 0x000000014041B8A0
void* sub_00000001415B6810(void*, void*);   // 0x00000001415B6810
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415B6660
void* sub_00000001415B6660(Object_1415B6660* pArg1, void* pArg2)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    sub_00000001415B6810(pArg1, sub_000000014041B8A0(pArg2));
    return pArg1;
}
