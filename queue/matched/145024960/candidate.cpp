// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145024960;
struct Object_145024960_1;
struct Object_145024960_2;
struct Object_145024960_3;
struct Object_145024960_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_145024960_2
{
    void* _unk0x00[3];
};
struct Object_145024960_1
{
    void* _unk0x00[3];
};
struct Object_145024960
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

bool sub_0000000145013660(void*, void*);   // 0x0000000145013660
void* sub_0000000145014A10(void*);   // 0x0000000145014A10
void* sub_00000001450323B0(void*, void*);   // 0x00000001450323B0
void* sub_00000001450341A0(void*, void*, void*);   // 0x00000001450341A0

// 0x0000000145024960
void* sub_0000000145024960(Object_145024960* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n150;
    Object_145024960_1 tLocal2;
    sub_00000001450341A0(pLocal1, &tLocal2, &pArg2);
    void* pLocal3 = &pArg1->n150;
    Object_145024960_2 tLocal4;
    if (sub_0000000145013660(&tLocal2, sub_00000001450323B0(pLocal3, &tLocal4)))
        return nullptr;
    return ((Object_145024960_3*)sub_0000000145014A10(&tLocal2))->p08;
}
