// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C38580;
struct Object_143C38580
{
    char _unk0x00[0x3F];
    unsigned char n3F;                      // 0x3F
};

void sub_0000000143C38840(void*);   // 0x0000000143C38840

// 0x0000000143C38580
void sub_0000000143C38580(Object_143C38580* pArg1, unsigned char nArg2)
{
    sub_0000000143C38840(pArg1);
    pArg1->n3F = nArg2;
}
