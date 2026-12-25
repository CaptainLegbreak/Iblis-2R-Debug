// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145312090;
struct Object_145312090_1;
struct Object_145312090_1
{
    char _unk0x00[0x38];
};
struct Object_145312090
{
    char _unk0x00[0x208];
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void sub_0000000145312D30(void*, void*);   // 0x0000000145312D30
extern "C" __declspec(dllimport) int SHGetFolderPathW(int, int, int, int, void*);

// 0x0000000145312090
void* sub_0000000145312090(void* pArg1)
{
    Object_145312090 tLocal1 = {};
    if (SHGetFolderPathW(0, 0x8023, 0, 0, &tLocal1))
    {
        InlineString16(pArg1);
        return pArg1;
    }
    Object_145312090_1 tLocal2;
    void* pLocal3;
    sub_000000014337AD40(&tLocal2, &tLocal1, sub_000000014337AD30(&pLocal3));
    sub_0000000145312D30(pArg1, &tLocal2);
    sub_000000014337E900(&tLocal2);
    return pArg1;
}
