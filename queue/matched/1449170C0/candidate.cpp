// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143D79450(void*);   // 0x0000000143D79450
int sub_0000000143D7B6F0(void*);   // 0x0000000143D7B6F0
void sub_00000001448672E0(void*, void*);   // 0x00000001448672E0

// 0x00000001449170C0
void* sub_00000001449170C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    int nLocal2 = sub_0000000143D7B6F0(pArg2);
    sub_00000001448672E0(&pLocal1, &nLocal2);
    int nLocal3 = sub_0000000143D79450(pArg2);
    sub_00000001448672E0(&pLocal1, &nLocal3);
    return pLocal1;
}
