// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgStrc;
struct Object_140B69A00;
struct Object_140B69A00_1;
struct Object_140B69A00_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_140B69A00
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
void* sub_00000001409A75F0(unsigned char, void*, int);   // 0x00000001409A75F0
void* sub_00000001409A7770(void*, int, int, int);   // 0x00000001409A7770
int sub_0000000140A2B3D0(void*, void*, int);   // 0x0000000140A2B3D0

// 0x0000000140B69A00
void DRLGOUTPLACE_SetOverlapWarps(unsigned char nArg1, D2DrlgStrc* pArg2, int nArg3, int nArg4)
{
    for (int nLocal1 = nArg3; nLocal1 <= nArg4; ++nLocal1)
    {
        int nLocal2 = nLocal1;
        Object_140B69A00* pLocal3 = (Object_140B69A00*)sub_00000001409A68D0(nArg1, pArg2, nLocal2);
        void* pLocal4 = sub_00000001409A75F0(nArg1, pArg2, nLocal2);
        for (int nLocal5 = nArg3; nLocal5 <= nArg4; ++nLocal5)
        {
            if (nLocal1 != nLocal5)
            {
                int nLocal6 = nLocal5;
                Object_140B69A00_1* pLocal7 = (Object_140B69A00_1*)sub_00000001409A68D0(nArg1, pArg2, nLocal6);
                if (sub_0000000140A2B3D0(&pLocal3->n24, &pLocal7->n24, -1))
                    sub_00000001409A7770(pLocal4, nLocal6, -1, -1);
            }
        }
    }
}
