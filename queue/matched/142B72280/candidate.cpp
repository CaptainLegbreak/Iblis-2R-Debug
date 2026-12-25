// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B72280;
struct Object_142B72280_1;
struct Object_142B72280_1
{
    void* _unk0x00[2];
};
struct Object_142B72280
{
    void* _unk0x00[2];
};

void* sub_0000000142B64A50(void*, void*, void*, void*);   // 0x0000000142B64A50
void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0

// 0x0000000142B72280
void* sub_0000000142B72280(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142B72280 tLocal1;
    Object_142B72280_1 tLocal2;
    tLocal2 = *(Object_142B72280_1*)sub_0000000142B6D9E0(&tLocal1);
    sub_0000000142B64A50(pArg1, pArg2, pArg3, &tLocal2);
    return pArg2;
}
