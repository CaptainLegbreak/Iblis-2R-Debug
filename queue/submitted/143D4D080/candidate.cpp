// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4D080;
struct Object_143D4D080
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};

void sub_0000000143D4CFA0(void*);   // 0x0000000143D4CFA0
void sub_0000000143D4D010(void*);   // 0x0000000143D4D010

// 0x0000000143D4D080
bool sub_0000000143D4D080(Object_143D4D080* pArg1)
{
    bool bLocal1 = false;
    if (pArg1->n24 == 0 && !pArg1->n28)
    {
        bLocal1 = true;
        sub_0000000143D4CFA0(&pArg1->n00);
        pArg1->n28 = 1;
    }
    else if (pArg1->n24 == 1 && !pArg1->n28)
    {
        bLocal1 = true;
        sub_0000000143D4D010(&pArg1->n10);
        pArg1->n28 = 1;
    }
    return bLocal1;
}
