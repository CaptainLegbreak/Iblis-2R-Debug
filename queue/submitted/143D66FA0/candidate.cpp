// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D66FA0;
struct Object_143D66FA0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D66FA0
void* sub_0000000143D66FA0(Object_143D66FA0* pArg1, void* pArg2, unsigned char* pArg3)
{
    Object_143D66FA0* pLocal1 = pArg1;
    sub_00000001404AAC70(pLocal1, pArg2);
    pArg1->n30 = *pArg3;
    return pArg1;
}
