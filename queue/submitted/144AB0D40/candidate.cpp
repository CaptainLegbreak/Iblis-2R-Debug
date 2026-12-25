// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj14008A280;
struct Object_1403473F0;
struct Object_144AB0D40;
struct Object_144AB0D40_1;
struct Object_144AB0D40_2;
struct Object_144AB0D40_3;
struct Object_144AB0D40_4;
struct Object_144AB0D40_4
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_144AB0D40_3
{
    char _unk0x00[0x30];
};
struct Object_144AB0D40_2
{
    void* _unk0x00[10];
};
struct Object_144AB0D40_1
{
    char _unk0x00[0x60];
};
struct Object_144AB0D40
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403452D0(void*);   // 0x00000001403452D0
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
int sub_00000001403473F0(Object_1403473F0*);   // 0x00000001403473F0
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void* sub_0000000144AB1560(void*, void*, void*);   // 0x0000000144AB1560
void* sub_0000000144AB1660(void*, void*);   // 0x0000000144AB1660
void* sub_0000000144AB16A0(void*, void*);   // 0x0000000144AB16A0
void* sub_0000000144AB1750(void*);   // 0x0000000144AB1750
void sub_0000000144AB2940(void*);   // 0x0000000144AB2940
void sub_0000000144AB2BD0(void*);   // 0x0000000144AB2BD0

// 0x0000000144AB0D40
void* sub_0000000144AB0D40(Object_144AB0D40* pArg1, void* pArg2)
{
    sub_0000000140345410((Obj14008A280*)(&pArg1->n00));
    Object_144AB0D40_1 tLocal1;
    Object_144AB0D40_2 tLocal2;
    void* pLocal3 = sub_0000000144AB1660(&tLocal1, sub_0000000144AB16A0(&tLocal2, sub_0000000144AB1750(pArg2)));
    Object_144AB0D40_3 tLocal4;
    void* pLocal5 = sub_00000001403452D0(&tLocal4);
    Object_144AB0D40_4* pLocal6 = (Object_144AB0D40_4*)sub_0000000144AB1560(pArg1, pLocal5, pLocal3);
    sub_0000000144AB2940(&tLocal1);
    sub_0000000144AB2BD0(&tLocal2);
    int nLocal7 = sub_000000014378F7B0(&pArg1->n00, (void*)sub_00000001403473F0, pLocal6, pLocal6->n28);
    return pArg1;
}
