// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414ABF90;
struct Object_1414ABF90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381840(void*);   // 0x0000000140381840
void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001414ABF90
void* sub_00000001414ABF90(Object_1414ABF90* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_1414ABF90* pLocal1 = pArg1;
    Handle_141293D00(pLocal1, sub_0000000140381840(pArg3));
    pArg1->n10 = 0;
    return pArg1;
}
