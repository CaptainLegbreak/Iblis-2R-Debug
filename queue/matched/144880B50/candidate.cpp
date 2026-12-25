// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144880B50;
struct Object_144880B50_1;
struct Object_144880B50_2;
struct Object_144880B50_3;
struct sub_00000001448813F0_Arg;
struct sub_00000001448813F0_Arg
{
    sub_00000001448813F0_Arg(void*, void*);   // 0x00000001448813F0
    sub_00000001448813F0_Arg(const sub_00000001448813F0_Arg&);
    char _unk0x00[0x18];
};
struct Object_144880B50_3
{
    void* _unk0x00[2];
};
struct Object_144880B50_2
{
    char _unk0x00[0x28];
};
struct Object_144880B50_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x94];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
};
struct Object_144880B50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000143E2D030(void*);   // 0x0000000143E2D030
void* sub_0000000144880F80(void*, sub_00000001448813F0_Arg);   // 0x0000000144880F80
void* sub_0000000144A28380(void*);   // 0x0000000144A28380
int sub_0000000144A28540(void*, void*, void*, void*);   // 0x0000000144A28540

// 0x0000000144880B50
void* sub_0000000144880B50(Object_144880B50* pArg1)
{
    sub_000000014055BEA0(&pArg1->n00);
    pArg1->n10 = 0;
    InlineString16(&pArg1->n18);
    InlineString16(&pArg1->n40);
    void* pLocal1 = &pArg1->n68;
    sub_0000000140A18E40(pLocal1, 16, 1);
    Object_144880B50_1 tLocal2;
    sub_0000000144A28380(&tLocal2);
    tLocal2.nC0 = 0;
    tLocal2.n28 = 0;
    Object_144880B50_2 tLocal3;
    Object_144880B50_3 tLocal4;
    sub_0000000144880F80(&tLocal3, sub_00000001448813F0_Arg(sub_00000001405D4C70(&tLocal4, &pArg1->n00, nullptr), pArg1));
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"https://geo.battle.net/", (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_0000000144A28540(&tLocal5, &tLocal2, &pArg1->n68, &tLocal3);
    FreeBuffer(tLocal5);
    sub_0000000143E2CCA0(&tLocal3);
    sub_00000001405D99E0(&tLocal4);
    sub_0000000143E2D030(&tLocal2);
    return pArg1;
}
