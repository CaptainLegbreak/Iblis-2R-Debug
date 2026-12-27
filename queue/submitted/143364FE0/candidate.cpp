// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D3D12_CLEAR_VALUE;
struct Object_143364FE0_1;
struct Object_143364FE0_2;
struct D3D12_CLEAR_VALUE
{
    int Format;                             // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xF];
};
struct Object_143364FE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143364FE0_2
{
    int _unk0x00[5];
};

void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0

extern int g_00000001481A4510[];   // 0x00000001481A4510

// 0x0000000143364FE0
void* sub_0000000143364FE0(void* pArg1, unsigned char format, Object_143364FE0_1* color)
{
    D3D12_CLEAR_VALUE value;
    value.Format = g_00000001481A4510[(unsigned int)format];
    sub_000000014331B0A0(&value.n04, &color->n00, (void*)4);
    *(Object_143364FE0_2*)pArg1 = *(Object_143364FE0_2*)(&value);
    return pArg1;
}
