// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7720;
struct Object_1410D7720_1;
struct Object_1410D7720_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1410D7720
{
    char _unk0x00[0xC];
};

void sub_00000001410D9DE0(void*, void*);   // 0x00000001410D9DE0
void* sub_00000001410E6290(void*, void*);   // 0x00000001410E6290
bool sub_00000001411176F0(void*, void*, void*);   // 0x00000001411176F0
void* sub_0000000141124AC0(void*);   // 0x0000000141124AC0
void* sub_0000000141128630(void*);   // 0x0000000141128630
void* sub_000000014112A460(void*);   // 0x000000014112A460
void* sub_000000014112D020(void*);   // 0x000000014112D020

// 0x00000001410D7720
void* sub_00000001410D7720(Object_1410D7720_1* pArg1, void* pArg2)
{
    Object_1410D7720* pLocal1 = (Object_1410D7720*)sub_0000000141124AC0(pArg1);
    Object_1410D7720* pLocal2 = (Object_1410D7720*)sub_0000000141128630(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1410D7720* pLocal3 = pLocal1;
        sub_00000001410D9DE0(&pLocal3, (void*)((long long)sub_00000001410E6290(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_000000014112D020(&pArg1->n18);
        void* pLocal5 = sub_000000014112A460(pLocal3);
        if (sub_00000001411176F0(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
