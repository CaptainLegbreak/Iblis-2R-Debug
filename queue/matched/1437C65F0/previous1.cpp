// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143544910(void*);   // 0x0000000143544910
void* sub_00000001435471D0(void*);   // 0x00000001435471D0
void sub_0000000143548A30(void*, int);   // 0x0000000143548A30
int sub_0000000143782AF0(void*, void*, void*, void*);   // 0x0000000143782AF0
int sub_00000001437C7400(void*);   // 0x00000001437C7400
void sub_00000001437C7450(void*, int);   // 0x00000001437C7450

// 0x00000001437C65F0
void sub_00000001437C65F0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    unsigned int nLocal2 = (unsigned int)sub_00000001435471D0(pArg1);
    int nLocal3 = sub_00000001437C7400(pArg1);
    int nLocal4 = nLocal2 + (int)sub_0000000143782AF0((void*)((long long)sub_0000000143544910(pArg1) + (unsigned long long)nLocal2), (void*)(unsigned long long)(nLocal3 - nLocal2), pArg2, pArg3) + 1;
    if (nLocal4 > nLocal3)
    {
        sub_00000001437C7450(pArg1, nLocal4);
        sub_0000000143782AF0((void*)((long long)sub_0000000143544910(pArg1) + (unsigned long long)nLocal2), (void*)(unsigned long long)(sub_00000001437C7400(pArg1) - nLocal2), pArg2, pLocal1);
    }
    sub_0000000143548A30(pArg1, nLocal4 - 1);
    pLocal1 = nullptr;
}
