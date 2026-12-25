// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_14199E6B0;
struct Object_143796A90;
struct sub_0000000143797C00_Self;
struct Object_14199E6B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct sub_0000000143797C00_Self
{
    char _unk0x00[0x360];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void* sub_00000001419A6660(void*);   // 0x00000001419A6660
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_0000000143796A90(Object_143796A90*);   // 0x0000000143796A90
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(void*, void*, void*);   // 0x0000000143797AC0
void sub_0000000143797C00(sub_0000000143797C00_Self*);   // 0x0000000143797C00
bool sub_0000000143797C50(void*, void*);   // 0x0000000143797C50

// 0x000000014199E6B0
int sub_000000014199E6B0(void* pArg1)
{
    sub_0000000143797C00_Self tLocal1;
    sub_0000000143796A90((Object_143796A90*)(&tLocal1));
    IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
    void* pLocal3 = sub_000000014033DC20(sub_00000001419A6660(pArg1));
    int nLocal4 = sub_0000000143797AC0(&tLocal1, pLocal3, pLocal2);
    if (sub_000000014033AD30(&nLocal4))
    {
        Object_14199E6B0 tLocal5;
        while (sub_0000000143797C50(&tLocal1, &tLocal5))
        {
            if (!tLocal5.n08)
                sub_0000000141999910(pArg1, tLocal5.p00, 0);
        }
        sub_0000000143797C00(&tLocal1);
        int nLocal6 = 0;
        sub_0000000143796AE0(&tLocal1);
        return nLocal6;
    }
    int nLocal7 = 6;
    sub_0000000143796AE0(&tLocal1);
    return nLocal7;
}
