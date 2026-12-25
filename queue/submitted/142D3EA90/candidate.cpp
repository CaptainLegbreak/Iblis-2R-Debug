// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3EA90;
struct Object_142D3EA90_1;
struct Object_142D3EA90_2;
struct Object_142D3EA90_2
{
    char _unk0x00[0x30];
};
struct Object_142D3EA90_1
{
    char _unk0x00[0x17F8];
    unsigned char n17F8;                    // 0x17F8
    char _unk0x17F9[0x2F];
    unsigned char n1828;                    // 0x1828
};
struct Object_142D3EA90
{
    char _unk0x00[0x30];
};

void* sub_00000001404B62D0(void*, void*);   // 0x00000001404B62D0
void* sub_0000000142D380B0(void*, void*);   // 0x0000000142D380B0
float sub_0000000142D3A8C0(void*);   // 0x0000000142D3A8C0

// 0x0000000142D3EA90
void* sub_0000000142D3EA90(void* pArg1, void* pArg2, Object_142D3EA90_1* pArg3)
{
    Object_142D3EA90 tLocal1;
    sub_00000001404B62D0(&tLocal1, &pArg3->n17F8);
    Object_142D3EA90_2 tLocal2;
    sub_00000001404B62D0(&tLocal2, &pArg3->n1828);
    sub_0000000142D380B0(pArg2, &tLocal1);
    sub_0000000142D3A8C0(&tLocal1);
    return pArg2;
}
