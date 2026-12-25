// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A8DA0;
struct Object_1406A8DA0_1;
struct Object_1406A8DA0_2;
struct Object_1406A8DA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1406A8DA0_1
{
    void* _unk0x00[3];
};
struct Object_1406A8DA0
{
    void* _unk0x00[3];
};

extern char g_0000000149E89D18[];   // 0x0000000149E89D18
bool sub_00000001406AEE60(void*, void*);   // 0x00000001406AEE60
void* sub_00000001406AF160(void*);   // 0x00000001406AF160
void* sub_00000001406AF1C0(void*);   // 0x00000001406AF1C0
void* sub_00000001406B1D90(void*, void*);   // 0x00000001406B1D90
void* sub_00000001406B2400(void*, void*);   // 0x00000001406B2400

// 0x00000001406A8DA0
int sub_00000001406A8DA0(int nArg1)
{
    void* pLocal1 = g_0000000149E89D18;
    Object_1406A8DA0 tLocal2;
    sub_00000001406B1D90(pLocal1, &tLocal2);
    Object_1406A8DA0_1 tLocal3;
    sub_00000001406B2400(pLocal1, &tLocal3);
    for (; sub_00000001406AEE60(&tLocal2, &tLocal3); sub_00000001406AF1C0(&tLocal2))
    {
        Object_1406A8DA0_2* pLocal4 = (Object_1406A8DA0_2*)sub_00000001406AF160(&tLocal2);
        if (pLocal4->n04 == nArg1)
            return pLocal4->n00;
    }
    return -1;
}
