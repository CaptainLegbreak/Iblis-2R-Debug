// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140675280;
struct Object_140675280
{
    void* _unk0x00[2];
};

void* sub_00000001406722C0(void*);   // 0x00000001406722C0
void* sub_0000000140673C00(void*, void*, void*);   // 0x0000000140673C00
void sub_0000000140682930(void*, void*);   // 0x0000000140682930
void sub_0000000140684C10(void*);   // 0x0000000140684C10

// 0x0000000140675280
void* sub_0000000140675280(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140675280 tLocal1;
    sub_0000000140673C00(pArg1, &tLocal1, pArg3);
    sub_0000000140684C10(pArg1);
    sub_0000000140682930(pArg1, sub_00000001406722C0(pArg2));
    return pArg1;
}
