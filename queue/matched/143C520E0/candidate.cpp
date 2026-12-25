// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C520E0;
struct Object_143C520E0
{
    char _unk0x00[0x1F];
    unsigned char n1F;                      // 0x1F
};

void sub_0000000143C51EA0(void*);   // 0x0000000143C51EA0

// 0x0000000143C520E0
void sub_0000000143C520E0(Object_143C520E0* pArg1, unsigned char nArg2)
{
    sub_0000000143C51EA0(pArg1);
    pArg1->n1F = nArg2;
}
