// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140378420;
struct Object_140378420
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_0000000140381630(void*);   // 0x0000000140381630
void* sub_0000000140381780(void*);   // 0x0000000140381780
void* sub_0000000140385240(void*, unsigned char);   // 0x0000000140385240
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140378420
void* sub_0000000140378420(Object_140378420* pArg1, void* pArg2, void* pArg3)
{
    Object_140378420* pLocal1 = pArg1;
    sub_0000000140385240(pLocal1, *(unsigned char*)sub_0000000140381780(pArg2));
    pArg1->n08 = *(int*)sub_0000000140381630(pArg3);
    return pArg1;
}
