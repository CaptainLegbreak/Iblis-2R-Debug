// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413E7C60;
struct Object_1413E7C60_1;
struct Object_1413E7C60_2;
struct Object_1413E7C60_2
{
    void* _unk0x00[2];
};
struct Object_1413E7C60_1
{
    void* _unk0x00[2];
};
struct Object_1413E7C60
{
    void* _unk0x00[2];
};

void* sub_0000000141388180(void*, void*, void*);   // 0x0000000141388180
void* sub_00000001413E7820(void*, void*, void*, void*);   // 0x00000001413E7820

// 0x00000001413E7C60
void* sub_00000001413E7C60(void* pArg1, void* pArg2, Object_1413E7C60_2* pArg3)
{
    Object_1413E7C60 tLocal1;
    Object_1413E7C60_1 tLocal2;
    tLocal2 = *(Object_1413E7C60_1*)sub_0000000141388180(pArg3, &tLocal1, (void*)1);
    Object_1413E7C60_2 tLocal3;
    tLocal3 = *pArg3;
    Object_1413E7C60_1 tLocal4;
    tLocal4 = tLocal2;
    Object_1413E7C60_2 tLocal5;
    tLocal5 = tLocal3;
    sub_00000001413E7820(pArg1, pArg2, &tLocal5, &tLocal4);
    return pArg2;
}
