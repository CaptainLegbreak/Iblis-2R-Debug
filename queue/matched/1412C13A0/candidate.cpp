// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C13A0;
struct Object_1412C13A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x697];
    unsigned char n698;                     // 0x698
};

void* sub_0000000141062710(void*);   // 0x0000000141062710
void* sub_00000001412ADF70(void*);   // 0x00000001412ADF70

// 0x00000001412C13A0
void* sub_00000001412C13A0(Object_1412C13A0* pArg1)
{
    sub_00000001412ADF70(&pArg1->n00);
    sub_0000000141062710(&pArg1->n698);
    return pArg1;
}
