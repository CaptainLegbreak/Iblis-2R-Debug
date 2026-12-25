// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140422130;
struct Object_140422130_1;
struct Object_140422130_2;
struct Object_140422130_3;
struct Object_140422130_3
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_140422130_2
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140422130_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
#pragma pack(push, 1)
struct Object_140422130
{
    char _unk0x00[0x9E];
    int n9E;                                // 0x9E
};
#pragma pack(pop)

void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void* sub_0000000140427470(void*, void*);   // 0x0000000140427470
void* sub_000000014042BB20(void*);   // 0x000000014042BB20
void* sub_000000014155CF70();   // 0x000000014155CF70

// 0x0000000140422130
float sub_0000000140422130(int nArg1)
{
    int nLocal1 = 1;
    Object_140422130* pLocal2 = (Object_140422130*)sub_0000000140421DC0(nArg1, nullptr, 0);
    if (pLocal2 && pLocal2->n9E >= 0 && (unsigned long long)(long long)pLocal2->n9E < (unsigned long long)sub_000000014042BB20(&((Object_140422130_1*)sub_000000014155CF70())->n40))
        nLocal1 = pLocal2->n9E;
    void* pLocal3 = &((Object_140422130_2*)sub_000000014155CF70())->n40;
    return ((Object_140422130_3*)sub_0000000140427470(pLocal3, (void*)(long long)nLocal1))->f04;
}
