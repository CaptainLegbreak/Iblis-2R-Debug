// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14394BC70;
struct Object_14394C360;

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014385E610(void*, void*);   // 0x000000014385E610
void* sub_00000001438629A0(void*, void*, int, int, int);   // 0x00000001438629A0
void* sub_000000014394BC70(Object_14394BC70*, void*, void*);   // 0x000000014394BC70
void* sub_000000014394C360(Object_14394C360*, void*, void*, void*);   // 0x000000014394C360
void* sub_000000014394C680(void*, void*, void*, void*);   // 0x000000014394C680
void* sub_000000014394EB90(void*, void*, void*, void*);   // 0x000000014394EB90
void* sub_0000000143950950(void*, void*, void*, void*, unsigned char);   // 0x0000000143950950

// 0x000000014385E0E0
void* sub_000000014385E0E0(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    Object_14394C360* pLocal6;
    Object_14394BC70* pLocal7;
    switch (nArg1)
    {
    case 1:
        pLocal7 = (Object_14394BC70*)operator new(40);
        return pLocal7 ? sub_000000014394BC70(pLocal7, pArg4, sub_000000014385E610(pArg2, pArg3)) : nullptr;
    case 2:
    case 3:
        pLocal6 = (Object_14394C360*)operator new(48);
        return pLocal6 ? sub_000000014394C360(pLocal6, pArg4, pArg2, pArg3) : nullptr;
    case 4:
        pLocal5 = operator new(88);
        return pLocal5 ? sub_000000014394C680(pLocal5, pArg4, pArg2, pArg3) : nullptr;
    case 5:
        pLocal4 = operator new(64);
        return pLocal4 ? sub_000000014394EB90(pLocal4, pArg4, pArg2, pArg3) : nullptr;
    case 6:
        pLocal3 = operator new(88);
        return pLocal3 ? sub_0000000143950950(pLocal3, pArg4, pArg2, pArg3, 0) : nullptr;
    case 7:
        pLocal2 = operator new(88);
        return pLocal2 ? sub_0000000143950950(pLocal2, pArg4, pArg2, pArg3, 1) : nullptr;
    case 8:
    case 9:
        pLocal1 = operator new(296);
        return pLocal1 ? sub_00000001438629A0(pLocal1, pArg4, (int)pArg2, (int)pArg3, 1) : nullptr;
    }
    return nullptr;
}
