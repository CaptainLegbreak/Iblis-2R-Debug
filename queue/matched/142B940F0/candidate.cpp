// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B940F0;
struct Object_142B940F0_1;
struct Object_142B940F0_1
{
    void* _unk0x00[3];
};
struct Object_142B940F0
{
    char _unk0x00[0x2E40];
    unsigned char n2E40;                    // 0x2E40
    char _unk0x2E41[0xE8EF];
    unsigned char n11730;                   // 0x11730
    char _unk0x11731[0x3];
    unsigned char n11734;                   // 0x11734
    char _unk0x11735[0x268D3];
    unsigned char n38008;                   // 0x38008
};

void* sub_0000000142C57D40(void*, void*, void*, void*, void*);   // 0x0000000142C57D40
void sub_0000000142C9CF20(void*);   // 0x0000000142C9CF20
void* sub_0000000142CA1980(void*, void*);   // 0x0000000142CA1980
// iblis: differs its result is used here

// 0x0000000142B940F0
void sub_0000000142B940F0(Object_142B940F0* pArg1)
{
    Object_142B940F0* pLocal1 = pArg1;
    Object_142B940F0_1 tLocal2;
    sub_0000000142CA1980(&pArg1->n38008, sub_0000000142C57D40(&tLocal2, &pLocal1, &pArg1->n2E40, &pArg1->n11730, &pArg1->n11734));
    sub_0000000142C9CF20(&tLocal2);
}
