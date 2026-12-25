// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145312160;
struct Object_145312160_1;
struct Object_145312160_1
{
    char _unk0x00[0x38];
};
struct Object_145312160
{
    char _unk0x00[0x208];
};

void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void sub_0000000145312D30(void*, void*);   // 0x0000000145312D30
extern "C" __declspec(dllimport) void GetTempPathW(int, void*);

// 0x0000000145312160
void* sub_0000000145312160(void* pArg1)
{
    Object_145312160 tLocal1 = {};
    GetTempPathW(260, &tLocal1);
    Object_145312160_1 tLocal2;
    void* pLocal3;
    sub_000000014337AD40(&tLocal2, &tLocal1, sub_000000014337AD30(&pLocal3));
    sub_0000000145312D30(pArg1, &tLocal2);
    sub_000000014337E900(&tLocal2);
    return pArg1;
}
