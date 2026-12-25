// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142995D60;
struct Object_142F165C0;
struct Object_142F165C0
{
    char _unk0x00[0x138457];
    unsigned char n138457;                  // 0x138457
    unsigned char n138458;                  // 0x138458
    unsigned char n138459;                  // 0x138459
    unsigned char n13845A;                  // 0x13845A
};
struct Object_142995D60
{
    void* _unk0x00[2];
};

void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00

// 0x0000000142F165C0
float sub_0000000142F165C0(Object_142F165C0* pArg1)
{
    Object_142995D60 tLocal1;
    sub_00000001403D46C0(&tLocal1, 1.0f, 1.0f, 1.0f, 1.0f);
    sub_0000000142995D60(0, &tLocal1);
    sub_000000014294F280((void*)"Draw Model Bounds", (bool*)(&pArg1->n138457));
    sub_0000000142995E00(1);
    Object_142995D60 tLocal2;
    sub_00000001403D46C0(&tLocal2, 1.0f, 1.0f, 0.0f, 1.0f);
    sub_0000000142995D60(0, &tLocal2);
    sub_000000014294F280((void*)"Draw Anim Bounds", (bool*)(&pArg1->n138458));
    sub_0000000142995E00(1);
    Object_142995D60 tLocal3;
    sub_00000001403D46C0(&tLocal3, 0.0f, 1.0f, 1.0f, 1.0f);
    sub_0000000142995D60(0, &tLocal3);
    sub_000000014294F280((void*)"Draw WorldPos Bounds", (bool*)(&pArg1->n138459));
    sub_0000000142995E00(1);
    Object_142995D60 tLocal4;
    sub_00000001403D46C0(&tLocal4, 0.682f, 0.0f, 0.819f, 1.0f);
    sub_0000000142995D60(0, &tLocal4);
    sub_000000014294F280((void*)"Draw Per-mesh (Fine) Bounds", (bool*)(&pArg1->n13845A));
    return sub_0000000142995E00(1);
}
