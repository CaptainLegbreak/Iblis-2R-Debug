// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F482F0;
struct Object_140F482F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140F46FD0(void*);   // 0x0000000140F46FD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F482F0
void* sub_0000000140F482F0(Object_140F482F0* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140F482F0* pLocal1 = pArg1;
    Handle_141293D00(pLocal1, pArg3);
    sub_0000000140F46FD0(&pArg1->n10);
    return pArg1;
}
