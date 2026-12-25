// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140471740;
struct Object_140471740
{
    void* _unk0x00[2];
};

// 0x0000000140471740
void sub_0000000140471740(Object_140471740* pArg1, Object_140471740* pArg2)
{
    Object_140471740 tLocal1;
    tLocal1 = *pArg1;
    *pArg1 = *pArg2;
    *pArg2 = tLocal1;
}
