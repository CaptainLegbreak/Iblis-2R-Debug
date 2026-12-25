// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0E200;
struct Object_143D0E200
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x13];
    void* p18;                              // 0x18
};

void sub_0000000143DA8D60(void*);   // 0x0000000143DA8D60

// 0x0000000143D0E200
void sub_0000000143D0E200(Object_143D0E200* pArg1)
{
    if (pArg1->p18)
    {
        sub_0000000143DA8D60(pArg1->p18);
        if (pArg1->n00 == 6 || pArg1->n00 == 7)
            pArg1->n00 = 0;
        pArg1->n04 = 0;
    }
}
