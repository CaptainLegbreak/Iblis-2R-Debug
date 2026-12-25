// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_Matrix_140966770;
struct FT_Vector_140966770;
struct Object_143203F20;
struct Object_143203F20
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    char _unk0x04[0x4];
    FT_Vector_140966770* p08;               // 0x08
};
struct FT_Vector_140966770
{
    void* ap00[1];                          // 0x00
};

void sub_00000001431FBBE0(FT_Vector_140966770*, FT_Matrix_140966770 const*);   // 0x00000001431FBBE0

// 0x0000000143203F20
void sub_0000000143203F20(Object_143203F20* pArg1, FT_Matrix_140966770* pArg2)
{
    if (!pArg1 || !pArg2)
        return;
    FT_Vector_140966770* pLocal1 = pArg1->p08;
    for (FT_Vector_140966770* pLocal2 = (FT_Vector_140966770*)(&pLocal1->ap00[pArg1->n02]); pLocal1 < pLocal2; ++pLocal1)
    {
        sub_00000001431FBBE0(pLocal1, (FT_Matrix_140966770 const*)pArg2);
    }
}
