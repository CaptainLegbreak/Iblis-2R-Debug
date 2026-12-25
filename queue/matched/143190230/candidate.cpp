// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_000000014318BEE0(void*, int);   // 0x000000014318BEE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014318E3F0(void*, void*);   // 0x000000014318E3F0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000143190230
void* sub_0000000143190230(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(120);
    void* pLocal2;
    if (pLocal1)
    {
        int nLocal3 = *(int*)sub_00000001405038E0(pArg2);
        pLocal2 = sub_000000014318BEE0(pLocal1, nLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_000000014318E3F0(pArg1, pLocal2);
    return pArg1;
}
