// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404C82D0;
struct Object_1404C82D0_1;
struct Object_1404C82D0_1
{
    char _unk0x00[0x10];
};
struct Object_1404C82D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404C7550(void*);   // 0x00000001404C7550

// 0x00000001404C82D0
void* sub_00000001404C82D0(Object_1404C82D0* pArg1, void* pArg2)
{
    pArg1->n10 = 1;
    Object_1404C82D0_1* pLocal1 = (Object_1404C82D0_1*)sub_0000000140335550((void*)16, &pArg1->n00);
    *pLocal1 = *(Object_1404C82D0_1*)sub_00000001404C7550(pArg2);
    return pArg1;
}
