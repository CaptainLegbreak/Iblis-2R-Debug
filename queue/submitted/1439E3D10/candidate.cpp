// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E3D10;
struct Object_1439E3D10_1;
struct Object_1439E3D10_1
{
    char _unk0x00[0x18];
};
struct Object_1439E3D10
{
    Object_1439E3D10_1* p00;                // 0x00
    Object_1439E3D10_1* p08;                // 0x08
    Object_1439E3D10_1* p10;                // 0x10
};

void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80

// 0x00000001439E3D10
void* sub_00000001439E3D10(Object_1439E3D10* pArg1, long long nArg2)
{
    pArg1->p00 = (Object_1439E3D10_1*)sub_00000001439DAA80((void*)(nArg2 * 24));
    pArg1->p08 = pArg1->p00;
    pArg1->p10 = &pArg1->p00[nArg2];
    return pArg1;
}
