// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E8390;
struct Object_1439E8390
{
    void* p00;                              // 0x00
    char _unk0x08[0xC];
    int n14;                                // 0x14
};

void sub_00000001439E8240(void*);   // 0x00000001439E8240
void sub_00000001439E8560(void*);   // 0x00000001439E8560

// 0x00000001439E8390
void sub_00000001439E8390(Object_1439E8390* pArg1)
{
    sub_00000001439E8240(pArg1->p00);
    if (pArg1->n14 != -1)
        sub_00000001439E8560(pArg1);
}
