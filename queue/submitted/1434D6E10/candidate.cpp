// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D6E10;
struct Object_1434D6E10_1;
struct Object_1434D6E10_1
{
    char _unk0x00[0x8];
    Object_1434D6E10_1* p08;                // 0x08
    Object_1434D6E10_1* p10;                // 0x10
};
struct Object_1434D6E10
{
    void* _unk0x00[2];
};

bool sub_00000001434DEAF0(void*, void*, void*);   // 0x00000001434DEAF0
void* sub_00000001434E1D60(void*, void*);   // 0x00000001434E1D60
void* sub_00000001434E6E00(void*);   // 0x00000001434E6E00

// 0x00000001434D6E10
void* sub_00000001434D6E10(void* pArg1, Object_1434D6E10_1* pArg2, Object_1434D6E10_1* pArg3, void** pArg4)
{
    Object_1434D6E10 tLocal1;
    sub_00000001434E1D60(pArg1, &tLocal1);
    while (pArg2)
    {
        if (!sub_00000001434DEAF0(&tLocal1, *(void**)sub_00000001434E6E00(pArg2), *pArg4))
        {
            pArg3 = pArg2;
            pArg2 = pArg2->p08;
        }
        else
            pArg2 = pArg2->p10;
    }
    return pArg3;
}
