// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143727B60;
struct Object_143727B60_1;
struct Object_143727B60_2;
struct Object_1437289A0;
struct Object_143727B60_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_143727B60_1
{
    void* _unk0x00[2];
};
struct Object_143727B60
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001436FCB90(void*, void*, void*);   // 0x00000001436FCB90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437289A0(Object_1437289A0*, void*);   // 0x00000001437289A0
void* sub_0000000143728A10(void*, void*);   // 0x0000000143728A10

// 0x0000000143727B60
bool sub_0000000143727B60(Object_1437289A0* pArg1, Object_1437289A0* r)
{
    void* pLocal1;
    void* pLocal2 = sub_0000000143728A10(pArg1, &pLocal1);
    void* pLocal3;
    void* pLocal4 = sub_0000000143728A10(r, &pLocal3);
    Object_143727B60 v1;
    sub_00000001436FCB90(&v1, pLocal4, pLocal2);
    void* pLocal6;
    void* pLocal7 = sub_00000001437289A0(r, &pLocal6);
    Object_143727B60_1 tLocal8;
    void* pLocal9 = sub_00000001437289A0(pArg1, &tLocal8);
    Object_143727B60_2 v2;
    sub_00000001436FCB90(&v2, pLocal9, pLocal7);
    return v1.f00 >= 0.0f && v1.f04 >= 0.0f && v2.f00 >= 0.0f && v2.f04 >= 0.0f;
}
