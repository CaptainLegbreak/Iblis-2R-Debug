// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D69AC0;
struct Object_143D69AC0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144B95CF0(void*);   // 0x0000000144B95CF0

// 0x0000000143D69AC0
void* sub_0000000143D69AC0(Object_143D69AC0* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_143D69AC0* pLocal1 = pArg1;
    sub_00000001404AAC70(pLocal1, pArg3);
    sub_0000000144B95CF0(&pArg1->n30);
    return pArg1;
}
