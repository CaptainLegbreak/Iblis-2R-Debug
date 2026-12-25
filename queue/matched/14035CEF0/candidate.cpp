// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035CEF0;
struct Object_14035CEF0
{
    void* _unk0x00[2];
};

void* sub_00000001403541B0(void*, void*);   // 0x00000001403541B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50

// 0x000000014035CEF0
void* FindMember(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14035CEF0 tLocal1;
    sub_00000001403541B0(pArg2, sub_000000014035CE50(pArg1, &tLocal1, pArg3));
    return pArg2;
}
