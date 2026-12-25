// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142995D60;
struct Object_143DD7CE0;
struct Object_143DD7CE0_1;
struct Object_143DD7CE0_2;
struct Object_143DD7CE0_3;
struct Object_143DD7CE0_4;
struct Object_143DD7CE0_5;
struct Object_143DD7CE0_5
{
    void* _unk0x00[2];
};
struct Object_143DD7CE0_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x34];
    unsigned char n40;                      // 0x40
};
struct Object_143DD7CE0_3
{
    void* _unk0x00[2];
};
struct Object_143DD7CE0_2
{
    void* _unk0x00[2];
};
struct Object_143DD7CE0_1
{
    void* _unk0x00[2];
};
struct Object_143DD7CE0
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_00000001429597A0(void*, int, void*, ...);   // 0x00000001429597A0
float sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_0000000142996170(int);   // 0x0000000142996170
void sub_0000000142996790(float, float);   // 0x0000000142996790
bool sub_00000001429998C0(int);   // 0x00000001429998C0
void* sub_0000000143DDB380(int);   // 0x0000000143DDB380

// 0x0000000143DD7CE0
bool sub_0000000143DD7CE0(Object_143DD7CE0_4* pArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    int nLocal2 = 0;
    if (nArg2)
    {
        Object_143DD7CE0 tLocal3;
        Object_143DD7CE0_1 tLocal4;
        Object_143DD7CE0_2 tLocal5;
        Object_143DD7CE0_3 tLocal6;
        switch (pArg1->n08)
        {
        case 0:
            sub_0000000142995D60(24, (Object_142995D60*)sub_00000001403D46C0(&tLocal6, 0.25f, 0.25f, 0.25f, 0.5f));
            break;
        case 1:
            sub_0000000142995D60(24, (Object_142995D60*)sub_0000000142996170(24));
            break;
        case 2:
            sub_0000000142995D60(24, (Object_142995D60*)sub_00000001403D46C0(&tLocal5, 0.8f, 0.8f, 0.2f, 0.5f));
            break;
        case 3:
            sub_0000000142995D60(24, (Object_142995D60*)sub_00000001403D46C0(&tLocal4, 0.8f, 0.4f, 0.2f, 0.5f));
            break;
        case 4:
            sub_0000000142995D60(24, (Object_142995D60*)sub_00000001403D46C0(&tLocal3, 0.8f, 0.2f, 0.2f, 0.5f));
        }
        nLocal2 |= 2;
    }
    nLocal2 |= 256;
    if (sub_00000001429597A0(pArg1, nLocal2, (void*)"%s", sub_000000014033DC20(&pArg1->n40)))
        sub_0000000142959A60();
    if (sub_00000001429998C0(0))
        bLocal1 = true;
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal7 = sub_0000000143DDB380(pArg1->n08);
    Object_143DD7CE0_5 tLocal8;
    void* pLocal9 = sub_00000001403D46C0(&tLocal8, 0.75f, 0.75f, 0.75f, 1.0f);
    sub_000000014294E3C0(pLocal9, (void*)": %s", pLocal7);
    if (nArg2)
        sub_0000000142995E00(1);
    return bLocal1;
}
