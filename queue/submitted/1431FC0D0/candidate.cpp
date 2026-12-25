// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_ModuleRec_;
struct Object_1431FC0D0;
struct Object_1431FC0D0
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
    unsigned char n18;                      // 0x18
};

void sub_00000001432070A0(FT_ModuleRec_*);   // 0x00000001432070A0

// 0x00000001431FC0D0
int sub_00000001431FC0D0(Object_1431FC0D0* pArg1, FT_ModuleRec_* pArg2)
{
    if (!pArg1)
        return 33;
    if (pArg2)
    {
        FT_ModuleRec_** pLocal1 = (FT_ModuleRec_**)(&pArg1->n18);
        for (FT_ModuleRec_** pLocal2 = &pLocal1[(unsigned long long)pArg1->n14]; pLocal1 < pLocal2; ++pLocal1)
        {
            if (pLocal1[0] == pArg2)
            {
                --pArg1->n14;
                --pLocal2;
                while (pLocal1 < pLocal2)
                {
                    pLocal1[0] = pLocal1[1];
                    ++pLocal1;
                }
                pLocal2[0] = nullptr;
                sub_00000001432070A0(pArg2);
                return 0;
            }
        }
    }
    return 34;
}
