// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141091350;
struct Object_141091350_1;
struct Object_141091350_1
{
    void* _unk0x00[2];
};
struct Object_141091350
{
    void* _unk0x00[2];
};

void* sub_0000000141081E80(void*, void*, void*);   // 0x0000000141081E80

// 0x0000000141091350
void* sub_0000000141091350(void* pArg1)
{
    Object_141091350 tLocal1 = {};
    Object_141091350_1 tLocal2 = {};
    Object_141091350_1 tLocal3;
    tLocal3 = tLocal2;
    Object_141091350 tLocal4;
    tLocal4 = tLocal1;
    sub_0000000141081E80(pArg1, &tLocal4, &tLocal3);
    return pArg1;
}
