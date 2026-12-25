// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383E180;
struct Object_14383E180
{
    char _unk0x00[0x19];
    char c19;                               // 0x19
};

bool sub_000000014383DBC0(void*, void*);   // 0x000000014383DBC0
bool sub_000000014383DC60(void*, void*);   // 0x000000014383DC60
void* sub_000000014383DE60(void*, void*, int);   // 0x000000014383DE60
void* sub_000000014383E240(void*, void*);   // 0x000000014383E240
void* sub_000000014383F290(void*, void*);   // 0x000000014383F290
void sub_000000014383F310(void*);   // 0x000000014383F310

// 0x000000014383E180
void* sub_000000014383E180(void* pArg1, void* pArg2, Object_14383E180* pArg3)
{
    void* pLocal1;
    sub_000000014383F290(pArg1, &pLocal1);
    if (sub_000000014383DBC0(&pArg2, &pLocal1) && pArg3->c19)
    {
        sub_000000014383F310(pArg1);
        return pArg3;
    }
    while (sub_000000014383DC60(&pArg2, &pArg3))
    {
        void* pLocal2;
        sub_000000014383E240(pArg1, *(void**)sub_000000014383DE60(&pArg2, &pLocal2, 0));
    }
    return pArg3;
}
