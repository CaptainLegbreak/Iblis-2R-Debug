// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141495070;
struct Object_141495070
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void StopByKey_140178AF0(void*);   // 0x0000000140601A30

// 0x0000000141495070
void sub_0000000141495070(Object_141495070* pArg1, int nArg2)
{
    StopByKey_140178AF0(pArg1->p18);
}
