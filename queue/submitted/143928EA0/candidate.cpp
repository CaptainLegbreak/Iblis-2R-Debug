// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143928EA0;
struct Object_143928EA0_1;
struct Object_143928EA0_1
{
    char _unk0x00[0xC0];
    bool bC0;                               // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                      // 0xC8
};
struct Object_143928EA0
{
    void* _unk0x00[3];
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70

// 0x0000000143928EA0
bool sub_0000000143928EA0(Object_143928EA0_1* pArg1)
{
    Object_143928EA0 tLocal1;
    sub_000000014383D810(&tLocal1, &pArg1->nC8, 1);
    bool bLocal2 = pArg1->bC0;
    sub_000000014383DA70(&tLocal1);
    return bLocal2;
}
