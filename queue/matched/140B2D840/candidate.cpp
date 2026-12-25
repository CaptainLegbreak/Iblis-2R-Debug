// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B2DDA0;
struct Object_140B2DDA0
{
    char _unk0x00[0xE0];
};

void* sub_0000000140B2DBD0(void*, void*);   // 0x0000000140B2DBD0
void* sub_0000000140B2DC90(void*);   // 0x0000000140B2DC90
void* sub_0000000140B2DCC0(void*);   // 0x0000000140B2DCC0
void* sub_0000000140B2DDA0(void*, Object_140B2DDA0*, Object_140B2DDA0*);   // 0x0000000140B2DDA0

// 0x0000000140B2D840
void* sub_0000000140B2D840(void** pArg1, Object_140B2DDA0* pArg2, Object_140B2DDA0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140B2DCC0(&pArg4), ++pArg2)
    {
        Object_140B2DDA0 tLocal1;
        void* pLocal2 = sub_0000000140B2DDA0(&pArg5, &tLocal1, pArg2);
        sub_0000000140B2DBD0(sub_0000000140B2DC90(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
