// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141065760;
#pragma pack(push, 1)
struct Object_141065760
{
    void* _unk0x00[1];
    int _unk0x08;
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    int _unk0x14;
    float f18;                              // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                      // 0x28
    char _unk0x29;
    short _unk0x2A;
};
#pragma pack(pop)

void* sub_000000014105ACF0(void*, int);   // 0x000000014105ACF0
void* sub_0000000141065760(Object_141065760*);   // 0x0000000141065760

// 0x0000000142E8B950
void sub_0000000142E8B950(int nArg1, void* pArg2, float fArg3, unsigned char nArg4, float fArg5)
{
    Object_141065760* pLocal1 = (Object_141065760*)sub_000000014105ACF0(pArg2, nArg1);
    Object_141065760 tLocal2 = {};
    sub_0000000141065760(&tLocal2);
    *pLocal1 = tLocal2;
    pLocal1->f18 = fArg3;
    pLocal1->f0C = 0.0f;
    pLocal1->f10 = fArg5;
    pLocal1->n28 = nArg4;
}
