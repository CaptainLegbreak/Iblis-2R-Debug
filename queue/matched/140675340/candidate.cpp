// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140675340;
struct Object_140675340
{
    void* _unk0x00[2];
};

void* sub_0000000140673C00(void*, void*, void*);   // 0x0000000140673C00
void* sub_0000000140679E20(void*, void*);   // 0x0000000140679E20
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140683DF0(void*, void*);   // 0x0000000140683DF0
void sub_0000000140684C10(void*);   // 0x0000000140684C10

// 0x0000000140675340
void* sub_0000000140675340(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140675340 tLocal1;
    sub_0000000140673C00(pArg1, sub_0000000140683DF0(pArg2, &tLocal1), pArg3);
    sub_0000000140684C10(pArg1);
    sub_0000000140679E20(pArg1, pArg2);
    return pArg1;
}
