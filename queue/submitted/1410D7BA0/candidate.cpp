// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7BA0;
struct Object_1410D7BA0_1;
struct Object_1410D7BA0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1410D7BA0
{
    char _unk0x00[0x2B0];
};

bool sub_0000000140E961D0(void*, void*, void*);   // 0x0000000140E961D0
void sub_00000001410D9EA0(void*, void*);   // 0x00000001410D9EA0
void* sub_00000001410E6350(void*, void*);   // 0x00000001410E6350
void* sub_0000000141124B80(void*);   // 0x0000000141124B80
void* sub_0000000141128720(void*);   // 0x0000000141128720
void* sub_000000014112A490(void*);   // 0x000000014112A490
void* sub_000000014112D050(void*);   // 0x000000014112D050

// 0x00000001410D7BA0
void* sub_00000001410D7BA0(Object_1410D7BA0_1* pArg1, void* pArg2)
{
    Object_1410D7BA0* pLocal1 = (Object_1410D7BA0*)sub_0000000141124B80(pArg1);
    Object_1410D7BA0* pLocal2 = (Object_1410D7BA0*)sub_0000000141128720(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1410D7BA0* pLocal3 = pLocal1;
        sub_00000001410D9EA0(&pLocal3, (void*)((long long)sub_00000001410E6350(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_000000014112D050(&pArg1->n18);
        void* pLocal5 = sub_000000014112A490(pLocal3);
        if (sub_0000000140E961D0(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
