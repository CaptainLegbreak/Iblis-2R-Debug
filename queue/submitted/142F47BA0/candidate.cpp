// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_142F47BA0;
struct Object_142F47BA0_1;
struct Object_142F47BA0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142F47BA0
{
    char _unk0x00[0x28];
    Object_142F47BA0_1 t28;                 // 0x28
    char _unk0x34[0x10];
    float f44;                              // 0x44
    char _unk0x48[0x18];
    int n60;                                // 0x60
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000141235490(void*, int);   // 0x0000000141235490
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void* sub_0000000142E9D5F0(void*, int);   // 0x0000000142E9D5F0

// 0x0000000142F47BA0
void sub_0000000142F47BA0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (sub_000000014294EC40((void*)"Add Decal", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
    {
        int nLocal2 = sub_00000001413DF4F0(pArg2);
        Object_142F47BA0* pLocal3 = (Object_142F47BA0*)sub_0000000142E9D5F0(pArg2, nLocal2);
        pLocal3->f44 = 1.0f;
        Object_142F47BA0_1 tLocal4;
        tLocal4.f00 = 1.0f;
        tLocal4.f04 = 1.0f;
        tLocal4.f08 = 1.0f;
        pLocal3->t28 = tLocal4;
        pLocal3->n60 = 16;
        sub_0000000141235490(pArg2, nLocal2);
    }
}
