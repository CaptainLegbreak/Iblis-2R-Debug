// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3D3A0;
struct Object_142A3D3A0_1;
struct Object_142A3D3A0_2;
struct Object_142A3D3A0_3;
struct Object_142A3D3A0
{
    void* p00;                          // 0x00
};
struct Object_142A3D3A0_1
{
    Object_142A3D3A0_2* p00;            // 0x00
    Object_142A3D3A0* p08;              // 0x08
};
struct Object_142A3D3A0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142A3D3A0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x0000000142A3D3A0
void sub_0000000142A3D3A0(Object_142A3D3A0_1* pArg1, Object_142A3D3A0_3* pArg2)
{
    pArg1->p08->p00 = pArg1->p00;
    pArg1->p00->p08 = pArg1->p08;
    pArg1->p08 = (Object_142A3D3A0*)pArg2->p08;
    pArg1->p00 = (Object_142A3D3A0_2*)pArg2;
    pArg2->p08 = pArg1;
    pArg1->p08->p00 = pArg1;
}
