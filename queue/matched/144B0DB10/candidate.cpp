// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0DB10;
struct Object_144B0DB10_1;
struct Object_144B0DB10_2;
struct Object_144B0DB10_3;
struct Object_144B0DB10_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144B0DB10_2
{
    void* _unk0x00[3];
};
struct Object_144B0DB10_1
{
    void* _unk0x00[3];
};
struct Object_144B0DB10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000144B10F60(void*, void*);   // 0x0000000144B10F60
void* sub_0000000144B111A0(void*);   // 0x0000000144B111A0
void* sub_0000000144B137F0(void*, void*);   // 0x0000000144B137F0
void* sub_0000000144B13C50(void*, void*, void*);   // 0x0000000144B13C50

// 0x0000000144B0DB10
void* sub_0000000144B0DB10(Object_144B0DB10* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_144B0DB10_1 tLocal2;
    sub_0000000144B13C50(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n08;
    Object_144B0DB10_2 tLocal4;
    if (sub_0000000144B10F60(&tLocal2, sub_0000000144B137F0(pLocal3, &tLocal4)))
        return nullptr;
    return ((Object_144B0DB10_3*)sub_0000000144B111A0(&tLocal2))->p08;
}
