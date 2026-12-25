// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7600;
struct Object_1410D7600_1;
struct Object_1410D7600_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1410D7600
{
    char _unk0x00[0x48];
};

void sub_00000001410D9DA0(void*, void*);   // 0x00000001410D9DA0
void* sub_00000001410E6250(void*, void*);   // 0x00000001410E6250
bool sub_00000001411176A0(void*, void*, void*);   // 0x00000001411176A0
void* sub_0000000141124A60(void*);   // 0x0000000141124A60
void* sub_00000001411285D0(void*);   // 0x00000001411285D0
void* sub_000000014112A450(void*);   // 0x000000014112A450
void* sub_000000014112D010(void*);   // 0x000000014112D010

// 0x00000001410D7600
void* sub_00000001410D7600(Object_1410D7600_1* pArg1, void* pArg2)
{
    Object_1410D7600* pLocal1 = (Object_1410D7600*)sub_0000000141124A60(pArg1);
    Object_1410D7600* pLocal2 = (Object_1410D7600*)sub_00000001411285D0(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1410D7600* pLocal3 = pLocal1;
        sub_00000001410D9DA0(&pLocal3, (void*)((long long)sub_00000001410E6250(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_000000014112D010(&pArg1->n18);
        void* pLocal5 = sub_000000014112A450(pLocal3);
        if (sub_00000001411176A0(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
