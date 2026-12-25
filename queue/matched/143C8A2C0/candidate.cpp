// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8A2C0;
struct Object_143C8A2C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};

void sub_0000000143C8A1E0(void*);   // 0x0000000143C8A1E0
void sub_0000000143C8A250(void*);   // 0x0000000143C8A250

// 0x0000000143C8A2C0
bool sub_0000000143C8A2C0(Object_143C8A2C0* pArg1)
{
    bool bLocal1 = false;
    if (pArg1->n24 == 0 && pArg1->n28)
    {
        bLocal1 = true;
        sub_0000000143C8A1E0(&pArg1->n00);
        pArg1->n28 = 0;
    }
    else if (pArg1->n24 == 1 && pArg1->n28)
    {
        bLocal1 = true;
        sub_0000000143C8A250(&pArg1->n10);
        pArg1->n28 = 0;
    }
    return bLocal1;
}
