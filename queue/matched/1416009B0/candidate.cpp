// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416009B0;
struct Object_1416009B0
{
    char _unk0x00[0x210];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x37];
    int n248;                               // 0x248
};

void sub_0000000141600CB0(void*);   // 0x0000000141600CB0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416009B0
void sub_00000001416009B0(Object_1416009B0* pArg1)
{
    if (pArg1->n210 && pArg1->n248 != -1)
    {
        pArg1->n248 = -1;
        sub_0000000141600CB0(pArg1);
    }
}
