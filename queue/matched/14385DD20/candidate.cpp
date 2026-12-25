// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14394BC70;
struct Object_14394C360;

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001438629A0(void*, void*, int, int, int);   // 0x00000001438629A0
void* sub_000000014394BC70(Object_14394BC70*, void*, void*);   // 0x000000014394BC70
void* sub_000000014394C360(Object_14394C360*, void*, void*, void*);   // 0x000000014394C360
void* sub_000000014394C680(void*, void*, void*, void*);   // 0x000000014394C680
void* sub_000000014394EB90(void*, void*, void*, void*);   // 0x000000014394EB90
void* sub_0000000143950950(void*, void*, void*, void*, unsigned char);   // 0x0000000143950950

// 0x000000014385DD20
void* sub_000000014385DD20(int nArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    Object_14394C360* pLocal7;
    Object_14394C360* pLocal8;
    Object_14394BC70* pLocal9;
    switch (nArg1)
    {
    case 1:
        pLocal9 = (Object_14394BC70*)operator new(40);
        return pLocal9 ? sub_000000014394BC70(pLocal9, pArg3, pArg2) : nullptr;
    case 2:
        pLocal8 = (Object_14394C360*)operator new(48);
        return pLocal8 ? sub_000000014394C360(pLocal8, pArg3, pArg2, (void*)1) : nullptr;
    case 3:
        pLocal7 = (Object_14394C360*)operator new(48);
        return pLocal7 ? sub_000000014394C360(pLocal7, pArg3, pArg2, (void*)16) : nullptr;
    case 4:
        pLocal6 = operator new(88);
        return pLocal6 ? sub_000000014394C680(pLocal6, pArg3, pArg2, (void*)32) : nullptr;
    case 5:
        pLocal5 = operator new(64);
        return pLocal5 ? sub_000000014394EB90(pLocal5, pArg3, pArg2, (void*)16) : nullptr;
    case 6:
        pLocal4 = operator new(88);
        return pLocal4 ? sub_0000000143950950(pLocal4, pArg3, pArg2, (void*)32, 0) : nullptr;
    case 7:
        pLocal3 = operator new(88);
        return pLocal3 ? sub_0000000143950950(pLocal3, pArg3, pArg2, (void*)32, 1) : nullptr;
    case 8:
        pLocal2 = operator new(296);
        return pLocal2 ? sub_00000001438629A0(pLocal2, pArg3, (int)pArg2, 32, 0) : nullptr;
    case 9:
        pLocal1 = operator new(296);
        return pLocal1 ? sub_00000001438629A0(pLocal1, pArg3, (int)pArg2, 256, 0) : nullptr;
    }
    return nullptr;
}
