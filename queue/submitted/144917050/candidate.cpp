// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143D7B410(void*);   // 0x0000000143D7B410
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void sub_00000001448672E0(void*, void*);   // 0x00000001448672E0
void sub_00000001448F3670(void*, void*);   // 0x00000001448F3670

// 0x0000000144917050
void* sub_0000000144917050(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    int nLocal2 = sub_0000000143D7B4D0(pArg2);
    sub_00000001448672E0(&pLocal1, &nLocal2);
    sub_00000001448F3670(&pLocal1, sub_0000000143D7B410(pArg2));
    return pLocal1;
}
