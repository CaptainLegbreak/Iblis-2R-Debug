// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413CDDB0;
struct Object_1413CDDB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char an18[1];                  // 0x18
};

// 0x00000001413CDDB0
void sub_00000001413CDDB0(Object_1413CDDB0** pArg1, void* pArg2)
{
    (*pArg1)->an18[(long long)pArg2] = 0;
    (*pArg1)->p08 = pArg2;
}
