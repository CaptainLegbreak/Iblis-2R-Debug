// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143180780;
struct Object_143180780
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
};

void* sub_0000000143180690(void*, void*);   // 0x0000000143180690
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143180780
void* sub_0000000143180780(Object_143180780* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    sub_0000000143180690(pArg1, pArg2);
    pArg1->n30 = nArg3;
    pArg1->n34 = nArg4;
    return pArg1;
}
