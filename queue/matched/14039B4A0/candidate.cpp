// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039B4A0;
struct Object_14039B4A0_1;
#pragma pack(push, 1)
struct Object_14039B4A0_1
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_14039B4A0
{
    void* _unk0x00[2];
};

void* sub_000000014036AED0(void*);   // 0x000000014036AED0
void sub_00000001403A6290(void*);   // 0x00000001403A6290

// 0x000000014039B4A0
void* sub_000000014039B4A0(Object_14039B4A0_1* pArg1, void* pArg2)
{
    Object_14039B4A0 tLocal1;
    Object_14039B4A0_1 tLocal2;
    tLocal2 = *(Object_14039B4A0_1*)sub_000000014036AED0(&tLocal1);
    if (0)
        sub_00000001403A6290(&pArg2);
    *pArg1 = tLocal2;
    return pArg1;
}
