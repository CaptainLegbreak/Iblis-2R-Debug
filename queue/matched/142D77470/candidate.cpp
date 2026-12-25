// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern char g_00000001479D6DF0[];   // 0x00000001479D6DF0
int sub_0000000142D88A30(void*);   // 0x0000000142D88A30
void* sub_0000000142D993C0(void*);   // 0x0000000142D993C0
void* sub_0000000142D9A080(void*);   // 0x0000000142D9A080
int bcStrNCmp(void*, void*, void*);   // 0x0000000143776460
void* sub_0000000143776500(void*, char);   // 0x0000000143776500
void* bcGetExtension(char*);   // 0x000000014378ED70

// 0x0000000142D77470
bool sub_0000000142D77470(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = sub_0000000143776500(pArg2, 36) ? true : false;
    if (nLocal1)
        return false;
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)(sub_0000000142D88A30((void*)".texture") - 1);
    void* pLocal3 = bcGetExtension((char*)pArg2);
    if (bcStrNCmp(pLocal3, (void*)".texture", pLocal2))
        return false;
    void* pLocal4 = g_00000001479D6DF0;
    void** pLocal5 = (void**)sub_0000000142D993C0(pLocal4);
    for (void** pLocal6 = (void**)sub_0000000142D9A080(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        void** pLocal7 = pLocal5;
        void* pLocal8 = (void*)strlen((const char*)*pLocal7);
        void* pLocal9 = *pLocal7;
        if (!bcStrNCmp(pArg2, pLocal9, pLocal8))
            return true;
    }
    return false;
}
