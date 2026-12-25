// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001448672E0(void*, void*);   // 0x00000001448672E0
int sub_000000014486E0C0(void*);   // 0x000000014486E0C0
int sub_000000014486EE30(void*);   // 0x000000014486EE30
int sub_000000014486EEB0(void*);   // 0x000000014486EEB0

// 0x000000014486AF00
void* sub_000000014486AF00(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    int nLocal2 = sub_000000014486E0C0(pArg2);
    sub_00000001448672E0(&pLocal1, &nLocal2);
    int nLocal3 = sub_000000014486EE30(pArg2);
    sub_00000001448672E0(&pLocal1, &nLocal3);
    int nLocal4 = sub_000000014486EEB0(pArg2);
    sub_00000001448672E0(&pLocal1, &nLocal4);
    return pLocal1;
}
