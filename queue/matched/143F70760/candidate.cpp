// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040DD50;
struct Object_14069E330;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_143F70760;
struct Object_143F70760_1;
struct Object_143F70760_2;
struct Object_143F70760
{
    char _unk0x00[0x98];
    float f98;                          // 0x98
    float f9C;                          // 0x9C
    float fA0;                          // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xF];
    int aB8[7];
    int nD4;                            // 0xD4
    int nD8;                            // 0xD8
};
struct Object_143F70760_1
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_143F70760_2
{
    void* _unk0x00[2];
};

extern int g_00000001489CD610[];   // 0x00000001489CD610
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30

// 0x0000000143F70760
void sub_0000000143F70760(Object_143F70760* pArg1, int nArg2)
{
    float fLocal1;
    int nLocal2;
    switch (pArg1->aB8[nArg2])
    {
    case 0:
    default:
    {
        if (((int*)g_00000001489CD610)[nArg2] == 5 || ((int*)g_00000001489CD610)[nArg2] == 4)
        {
            return;
        }
        fLocal1 = pArg1->fA0;
        nLocal2 = 0;
        break;
    }
    case 1:
    {
        fLocal1 = pArg1->f9C;
        nLocal2 = 0;
        break;
    }
    case 2:
    case 3:
    case 4:
    {
        fLocal1 = pArg1->f98;
        nLocal2 = pArg1->aB8[nArg2] - 2;
    }
    }
    if (0.0f >= fLocal1)
    {
        return;
    }
    int nLocal3;
    switch (((int*)g_00000001489CD610)[nArg2])
    {
    case 5:
    {
        switch (pArg1->nD4)
        {
        case 0:
        default:
        {
            nLocal3 = 8;
            break;
        }
        case 1:
        {
            nLocal3 = 5;
            break;
        }
        case 2:
        {
            nLocal3 = 9;
        }
        }
        break;
    }
    case 4:
    {
        switch (pArg1->nD8)
        {
        case 0:
        default:
        {
            nLocal3 = 6;
            break;
        }
        case 1:
        {
            nLocal3 = 7;
            break;
        }
        case 2:
        {
            nLocal3 = 10;
        }
        }
        break;
    }
    case 1:
    {
        nLocal3 = 1;
        break;
    }
    case 3:
    {
        nLocal3 = 4;
        break;
    }
    case 8:
    {
        nLocal3 = 2;
        break;
    }
    case 9:
    {
        nLocal3 = 3;
        break;
    }
    case 10:
    {
        nLocal3 = 0;
        break;
    }
    default:
        __assume(false);
    }
    Object_143F70760_1 tLocal4;
    sub_000000014040DD50((Object_14040DD50*)(&tLocal4));
    tLocal4.n18 = nLocal3 + nLocal2 * 11;
    tLocal4.f10 = fLocal1;
    void* pLocal5 = &pArg1->nA8;
    float fLocal6 = sub_000000014069E380((Object_14069E330*)pArg1);
    Object_143F70760_2 tLocal8;
    void* pLocal7 = sub_00000001415B0EA0((Object_14069E330*)pArg1, (void**)(&tLocal8));
    sub_00000001415B6B30((Object_1415B6B30*)pLocal5, (Object_1415B6B30_1*)pLocal7, (Object_1415B7510*)(&tLocal4), fLocal6);
}
