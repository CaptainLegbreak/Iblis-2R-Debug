// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198D930;
struct Object_14198D930
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_000000014052F3B0(void*, void*);   // 0x000000014052F3B0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014198D930
void* sub_000000014198D930(Object_14198D930* pArg1)
{
    Object_14198D930* pLocal1 = pArg1;
    sub_000000014052F3B0(pLocal1, nullptr);
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    return pArg1;
}
