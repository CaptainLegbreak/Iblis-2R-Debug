// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Object_14040DD50;
struct Object_14069E330;
struct Object_1415B0380_1;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_143F73460;
struct Object_143F72D70;
struct Object_143F72D70_1;
struct Object_143F72D70_2;
struct Object_143F72D70
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    char _unk0x8C[0x3C];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                  // 0xD8
};
struct Object_143F72D70_1
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_143F72D70_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
int sub_000000014087AF20(void*, int);   // 0x000000014087AF20
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
int sub_0000000143F73460(Object_143F73460*);   // 0x0000000143F73460
void* sub_0000000143F73D50(void*, void*);   // 0x0000000143F73D50
void* sub_0000000143F74770(void*);   // 0x0000000143F74770

// 0x0000000143F72D70
void sub_0000000143F72D70(Object_143F72D70* pArg1)
{
    if (sub_000000014038FF10((Object_14038FF10*)pArg1))
    {
        float fLocal1 = sub_000000014069E380((Object_14069E330*)pArg1);
        void* pLocal2 = &pArg1->nC8;
        float fLocal3 = (float)(sub_000000014087AF20(pLocal2, 0) + pArg1->n88) * fLocal1;
        unsigned long long nLocal4 = 0;
        for (; (void*)nLocal4 < sub_0000000143F74770(&pArg1->nD8); ++nLocal4)
        {
            Object_143F72D70_1 tLocal5;
            sub_00000001415B0EA0((Object_14069E330*)pArg1, (void**)(&tLocal5));
            tLocal5.n00 -= (int)((float)nLocal4 * fLocal3);
            Object_143F72D70_2 tLocal6;
            sub_000000014040DD50((Object_14040DD50*)(&tLocal6));
            void* pLocal7 = &pArg1->nD8;
            tLocal6.n18 = sub_0000000143F73460((Object_143F73460*)sub_0000000143F73D50(pLocal7, (void*)nLocal4));
            void* pLocal8 = &pArg1->nC8;
            sub_00000001415B6B30((Object_1415B6B30*)pLocal8, (Object_1415B6B30_1*)(&tLocal5), (Object_1415B7510*)(&tLocal6), fLocal1);
        }
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
}
