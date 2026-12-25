// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C3130;
struct Object_144A4F150;
struct Object_144A4F150_1;
struct Object_144A4F150_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_144A4F150
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
};

bool sub_00000001403C3130(Object_1403C3130*);   // 0x00000001403C3130
void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0

// 0x0000000144A4F150
unsigned char sub_0000000144A4F150(Object_144A4F150* pArg1, void* pArg2, void* pArg3, long long* pArg4)
{
    long long nLocal1 = 0x10000 - (unsigned long long)pArg1->n18;
    Object_144A4F150_1** pLocal2 = (Object_144A4F150_1**)sub_00000001403C48E0(pArg2, pArg3, (void*)nLocal1);
    if (sub_00000001403C3130((Object_1403C3130*)((long long)pLocal2 + (long long)(*pLocal2)->n04)))
    {
        *pArg4 += nLocal1;
        return 1;
    }
    return 0;
}
