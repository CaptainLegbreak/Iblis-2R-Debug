// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC66F0;
struct Object_140FC66F0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

bool sub_0000000140FC65B0(void*, void*);   // 0x0000000140FC65B0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140FC6630(void*, void*);   // 0x0000000140FC6630
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140FC66B0(void*);   // 0x0000000140FC66B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140FC66F0
bool sub_0000000140FC66F0(Object_140FC66F0* pArg1)
{
    return sub_0000000140FC66B0(pArg1) || sub_0000000140FC6630(pArg1, pArg1->p18) || sub_0000000140FC65B0(pArg1, pArg1->p20);
}
