// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D29B0;
struct Object_1437D29B0
{
    void* p00;                              // 0x00
};

extern char g_000000014B087010[];   // 0x000000014B087010
void* bcWalkStack(void*);   // 0x0000000143782120
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437D29B0
int sub_00000001437D29B0(void* pArg1, void** pArg2, int nArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        void* pLocal2 = bcWalkStack(pArg1);
        Object_1437D29B0* pLocal3 = (Object_1437D29B0*)g_000000014B087010;
        Object_1437D29B0* pLocal4 = pLocal3;
        for (Object_1437D29B0* pLocal5 = pLocal3 + 9; pLocal4 != pLocal5; ++pLocal4)
        {
            void* pLocal6 = pLocal4->p00;
            if (pLocal6 == pLocal2)
                return nLocal1;
            if (!pLocal6)
                break;
        }
        pArg2[(unsigned long long)nLocal1] = pLocal2;
    }
    return nArg3;
}
