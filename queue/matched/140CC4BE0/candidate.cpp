// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    void* p70;                              // 0x70
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
int sub_0000000140E90570(D2AiControlStrc*, unsigned short);   // 0x0000000140E90570
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CC4BE0
void sub_0000000140CC4BE0(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5, void** pArg6)
{
    int nLocal1 = UnitGetType(pArg1);
    if (nLocal1 != 1)
    {
        *pArg2 = -1;
        return;
    }
    D2AiControlStrc* pLocal2 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (pLocal2->n6C != 1)
    {
        *pArg2 = -1;
        return;
    }
    *pArg2 = pLocal2->n68;
    *pArg3 = pLocal2->n6C;
    *pArg4 = sub_0000000140E90570((D2AiControlStrc*)pLocal2, 1);
    *pArg5 = sub_0000000140E90570((D2AiControlStrc*)pLocal2, 2);
    *pArg6 = pLocal2->p70;
    pLocal2->n68 = -1;
    pLocal2->p70 = nullptr;
}
