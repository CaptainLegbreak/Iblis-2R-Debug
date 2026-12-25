// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405131B0;
struct Object_1405131B0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

int sub_00000001405134A0(void*, int);   // 0x00000001405134A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140518BE0(void*, void*);   // 0x0000000140518BE0
int sub_000000014073D1C0(void*, int);   // 0x000000014073D1C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001405131B0
int sub_00000001405131B0(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    Object_1405131B0* pLocal2 = (Object_1405131B0*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    void* pLocal3 = &pLocal2->n38;
    return sub_00000001405134A0(pArg1, sub_000000014073D1C0(pLocal3, nArg3));
}
