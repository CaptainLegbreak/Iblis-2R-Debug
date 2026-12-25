// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D7390;
struct Object_1434D7390_1;
struct Object_1434D7390_1
{
    char _unk0x00[0x8];
    Object_1434D7390_1* p08;                // 0x08
    Object_1434D7390_1* p10;                // 0x10
};
struct Object_1434D7390
{
    void* _unk0x00[2];
};

bool sub_00000001434DEAF0(void*, void*, void*);   // 0x00000001434DEAF0
void* sub_00000001434E1D60(void*, void*);   // 0x00000001434E1D60
void* sub_00000001434E6E00(void*);   // 0x00000001434E6E00

// 0x00000001434D7390
void* sub_00000001434D7390(void* pArg1, Object_1434D7390_1* pArg2, Object_1434D7390_1* pArg3, void** pArg4)
{
    Object_1434D7390 tLocal1;
    sub_00000001434E1D60(pArg1, &tLocal1);
    while (pArg2)
    {
        if (sub_00000001434DEAF0(&tLocal1, *pArg4, *(void**)sub_00000001434E6E00(pArg2)))
        {
            pArg3 = pArg2;
            pArg2 = pArg2->p08;
        }
        else
            pArg2 = pArg2->p10;
    }
    return pArg3;
}
