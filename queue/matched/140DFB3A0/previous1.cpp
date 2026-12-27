// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DFB3A0;
struct Object_140DFB3A0_1;
struct Object_140DFB3A0_1
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
};
struct Object_140DFB3A0
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};

void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void* sub_0000000140C07050(void*, int, void*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
int sub_0000000140DFAFE0(void*, int, int, int, int);   // 0x0000000140DFAFE0

// 0x0000000140DFB3A0
void* sub_0000000140DFB3A0(Object_140DFB3A0_1* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_140DFB3A0* pLocal1 = (Object_140DFB3A0*)DATATBLS_GetDifficultyLevelsTxtRecord(pArg1->n106, pArg1->n104);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = pLocal1->n6C + pLocal1->n70 + pLocal1->n74;
    nArg3 = sub_0000000140DFAFE0(pArg1, nArg3, nArg4, pLocal1->n78, pLocal1->n7C);
    int nLocal3 = 4;
    if (nLocal2 > 0)
    {
        int nLocal4 = sub_0000000140A3ED60(pArg5, 0x186A0);
        if (nLocal4 < nLocal2)
        {
            if (nLocal4 < pLocal1->n74)
                nLocal3 = 7;
            else if (nLocal4 < pLocal1->n74 + pLocal1->n70)
                nLocal3 = 5;
            else
                nLocal3 = 6;
        }
    }
    return sub_0000000140C07050(pArg2, nArg3, pArg1, 4, nLocal3, 0, 1, nArg4, 0, 0, 0);
}
