// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141194590;
struct Object_141194590_1;
struct Object_141194590_1
{
    char _unk0x00[0x10];
};
struct Object_141194590
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141218F50(int, void*, void*);   // 0x0000000141218F50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141244080(void*);   // 0x0000000141244080

// 0x0000000141194590
void* sub_0000000141194590(Object_141194590* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141218F50;
    pArg1->p08 = nullptr;
    Object_141194590_1* pLocal1 = (Object_141194590_1*)sub_0000000140335550((void*)16, &pArg1->p08);
    *pLocal1 = *(Object_141194590_1*)sub_0000000141244080(pArg3);
    return pArg1;
}
