// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014383CFA0(void*, void*);   // 0x000000014383CFA0
void* sub_000000014383DEC0(void*);   // 0x000000014383DEC0
void* sub_000000014383E2F0(void*, void*);   // 0x000000014383E2F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014383EA30(void*);   // 0x000000014383EA30
void* sub_000000014383EA90(void*);   // 0x000000014383EA90
void sub_000000014383F050(void*, void*);   // 0x000000014383F050

// 0x000000014383E240
void* sub_000000014383E240(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014383EA30(pArg1);
    void* pLocal2 = pArg2;
    sub_000000014383DEC0(&pLocal2);
    void* pLocal3 = sub_000000014383E2F0(pLocal1, pArg2);
    sub_000000014383F050(pLocal1, pLocal3);
    sub_000000014383CFA0(sub_000000014383EA90(pArg1), pLocal3);
    return pLocal2;
}
