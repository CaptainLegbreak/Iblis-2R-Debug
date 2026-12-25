// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B837A0;
struct Object_142B837A0
{
    char _unk0x00[0x2E58];
    unsigned char n2E58;                    // 0x2E58
    char _unk0x2E59[0x1351E7];
    unsigned char n138040;                  // 0x138040
};

void sub_0000000142D73770(void*);   // 0x0000000142D73770

// 0x0000000142B837A0
void sub_0000000142B837A0(Object_142B837A0* pArg1, unsigned char nArg2)
{
    pArg1->n2E58 = nArg2;
    if (nArg2)
        sub_0000000142D73770(&pArg1->n138040);
}
