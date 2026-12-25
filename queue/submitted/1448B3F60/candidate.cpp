// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448B3F60;
struct Object_1448B3F60
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void sub_00000001448BA140(void*, int);   // 0x00000001448BA140

// 0x00000001448B3F60
void sub_00000001448B3F60(Object_1448B3F60* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->nA0;
    sub_00000001448BA140(pLocal1, nArg2);
}
