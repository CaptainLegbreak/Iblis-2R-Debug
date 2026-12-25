// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143675330;
struct Object_143675330
{
    char _unk0x00[0x189];
    bool b189;                              // 0x189
};

// 0x0000000143675330
bool sub_0000000143675330(Object_143675330* pArg1, unsigned char nArg2)
{
    bool bLocal1 = pArg1->b189;
    if (nArg2)
        pArg1->b189 = false;
    return bLocal1;
}
