// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431941A0;
struct Object_1431941A0
{
    char _unk0x00[0x18];
    void* ap18[1];                          // 0x18
};

// 0x00000001431941A0
void* sub_00000001431941A0(Object_1431941A0* pArg1, int nArg2)
{
    return pArg1->ap18[nArg2];
}
