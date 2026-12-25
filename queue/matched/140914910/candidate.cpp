// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140914910;
struct Object_140914910
{
    char _unk0x00[0x48];
    int an48[1];                            // 0x48
};

// 0x0000000140914910
void sub_0000000140914910(Object_140914910* pArg1, int nArg2, int* pArg3)
{
    *pArg3 = pArg1->an48[nArg2];
}
