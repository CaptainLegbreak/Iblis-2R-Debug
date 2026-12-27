// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433083B0;
namespace pm_dx11 { struct CopyTextureToTextureCommand; }
struct Object_1433083B0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x4F];
    int nB0;                                // 0xB0
};
namespace pm_dx11 {
struct CopyTextureToTextureCommand
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
}

void* sub_0000000143306230(void*);   // 0x0000000143306230

// 0x00000001433083B0
void* sub_00000001433083B0(Object_1433083B0* pArg1, int op)
{
    pm_dx11::CopyTextureToTextureCommand* cmd = (pm_dx11::CopyTextureToTextureCommand*)sub_0000000143306230(&pArg1->n60);
    cmd->n00 = op;
    cmd->n04 = 88;
    int nLocal2 = pArg1->nB0 + 1;
    pArg1->nB0 = nLocal2;
    cmd->n08 = nLocal2;
    cmd->n0C = 0;
    return cmd;
}
