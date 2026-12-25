// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406D5F90;
struct Object_1406D5F90
{
    char _unk0x00[0x4];
};

bool sub_00000001406D0DD0(void*, void*, void*);   // 0x00000001406D0DD0
void* sub_00000001406E5180(void*, void*);   // 0x00000001406E5180
void* sub_00000001406E6810(void*);   // 0x00000001406E6810
void* sub_00000001406E69D0(void*, void*, int);   // 0x00000001406E69D0

// 0x00000001406D5F90
void* sub_00000001406D5F90(void** pArg1, Object_1406D5F90* pArg2, Object_1406D5F90* pArg3, void* pArg4, void* pArg5)
{
    if (pArg2 == pArg3)
    {
        *pArg1 = pArg4;
        return pArg1;
    }
    Object_1406D5F90* pLocal1 = pArg2;
    Object_1406D5F90* pLocal2 = pArg2;
    ++pArg2;
    void* pLocal3;
    sub_00000001406E5180(sub_00000001406E6810(sub_00000001406E69D0(&pArg4, &pLocal3, 0)), pLocal2);
    for (; pArg2 != pArg3; ++pArg2)
    {
        if (!sub_00000001406D0DD0(&pArg5, pLocal1, pArg2))
        {
            pLocal1 = pArg2;
            void* pLocal4;
            sub_00000001406E5180(sub_00000001406E6810(sub_00000001406E69D0(&pArg4, &pLocal4, 0)), pArg2);
        }
    }
    *pArg1 = pArg4;
    return pArg1;
}
