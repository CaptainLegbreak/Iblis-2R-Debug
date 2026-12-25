// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143D4C4D0(void*);   // 0x0000000143D4C4D0
int sub_0000000143D4C6F0(void*);   // 0x0000000143D4C6F0
int sub_0000000143D4D230(void*);   // 0x0000000143D4D230
void sub_000000014484D910(void*, void*);   // 0x000000014484D910
void sub_00000001448672E0(void*, void*);   // 0x00000001448672E0
void* field_20(void*);   // 0x0000000144A608E0

// 0x0000000144A5BBC0
void* sub_0000000144A5BBC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    int nLocal2 = sub_0000000143D4D230(pArg2);
    sub_00000001448672E0(&pLocal1, &nLocal2);
    int nLocal3 = sub_0000000143D4C6F0(pArg2);
    sub_00000001448672E0(&pLocal1, &nLocal3);
    int nLocal4 = sub_0000000143D4C4D0(pArg2);
    sub_00000001448672E0(&pLocal1, &nLocal4);
    void* pLocal5 = field_20(pArg2);
    sub_000000014484D910(&pLocal1, &pLocal5);
    return pLocal1;
}
