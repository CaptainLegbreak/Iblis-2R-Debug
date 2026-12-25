// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145311F70;
struct Object_145311F70_1;
struct Object_145311F70_1
{
    char _unk0x00[0x38];
};
struct Object_145311F70
{
    char _unk0x00[0x208];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_0000000142FE5710(void*, unsigned char, void*);   // 0x0000000142FE5710
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_0000000144A51420(void*, void*, void*, void*);   // 0x0000000144A51420
void sub_0000000145312D30(void*, void*);   // 0x0000000145312D30
extern "C" __declspec(dllimport) int GetModuleFileNameW(int, void*, int);

// 0x0000000145311F70
void* sub_0000000145311F70(void* pArg1)
{
    Object_145311F70 tLocal1 = {};
    unsigned int nLocal2 = GetModuleFileNameW(0, &tLocal1, 260);
    Object_145311F70_1 tLocal3;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_0000000145312D30(&tLocal4, sub_0000000144A51420(&tLocal3, &tLocal1, (void*)(unsigned long long)nLocal2, sub_000000014337AD30(&nLocal5)));
    sub_000000014337E900(&tLocal3);
    void* pLocal6 = sub_0000000142FE5710(&tLocal4, 92, (void*)-1);
    if (pLocal6 != (void*)-1)
    {
        sub_000000014039A230(&tLocal4, pArg1, nullptr, pLocal6);
        FreeBuffer(tLocal4);
        return pArg1;
    }
    sub_0000000140335390(pArg1, &tLocal4);
    FreeBuffer(tLocal4);
    return pArg1;
}
