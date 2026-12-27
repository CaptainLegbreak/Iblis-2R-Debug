// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A66650;
struct D2DynamicPathStrc;
struct Object_140A684E0;
struct UNIT;
struct Object_140A651C0_2;
struct UNIT
{
    int eType;                          // 0x00
};
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x10];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    int n50;                            // 0x50
    char _unk0x54[0x1C];
    void* p70;                          // 0x70
    char _unk0x78[0x1E];
    int n96;                            // 0x96
    int n9A;                            // 0x9A
    char _unk0x9E[0x1A];
    int nB8;                            // 0xB8
};
#pragma pack(pop)
struct Object_140A651C0_2
{
    int n00;                            // 0x00
};

extern unsigned char g_0000000149947545;   // 0x0000000149947545
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
int sub_00000001409FF670(UNIT*, UNIT*);   // 0x00000001409FF670
int sub_0000000140A65CD0(void*, int, int);   // 0x0000000140A65CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A66650(Object_140A66650*, void*, void*);   // 0x0000000140A66650
int sub_0000000140A66E60(void*, void*, void*);   // 0x0000000140A66E60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A67B00(D2DynamicPathStrc*);   // 0x0000000140A67B00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A67F60(D2DynamicPathStrc*, float);   // 0x0000000140A67F60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A68390(UNIT*);   // 0x0000000140A68390
int sub_0000000140A68440(D2DynamicPathStrc*, UNIT*);   // 0x0000000140A68440
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A684E0(Object_140A684E0*, int);   // 0x0000000140A684E0
int sub_0000000140A686D0(UNIT*, D2DynamicPathStrc*);   // 0x0000000140A686D0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" float floorf(float);

// 0x0000000140A651C0
int sub_0000000140A651C0(UNIT* pArg1, float fArg2, unsigned char nArg3)
{
    D2DynamicPathStrc* pLocal1 = (D2DynamicPathStrc*)sub_0000000140A68390((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_0000000140A686D0((UNIT*)pArg1, (D2DynamicPathStrc*)pLocal1);
    bool nLocal3 = g_0000000149947545 && pArg1->eType == 1 && pLocal1->n48 & 16 && pLocal1->nB8 >= 0;
    if (!(pLocal1->n48 & 0x40000) && !nLocal3 && !sub_0000000140A684E0((Object_140A684E0*)pLocal1, nLocal2))
    {
        goto L_A6544D;
    }
    if (pLocal1->n30 >= pLocal1->n34)
    {
        goto L_A6544D;
    }
    sub_0000000140A67F60((D2DynamicPathStrc*)pLocal1, fArg2);
    if (!pLocal1->n96 && !pLocal1->n9A)
    {
        if (pLocal1->n50 == 4)
        {
            return 1;
        }
        goto L_A6544D;
    }
    int nLocal6;
    void* pLocal5;
    int nLocal4 = sub_0000000140A66E60(pLocal1, &pLocal5, &nLocal6);
    sub_0000000140A66650((Object_140A66650*)pLocal1, pLocal5, 0);
    if (pLocal1->n50 != 4 && pLocal1->n30 < pLocal1->n34)
    {
        sub_0000000140A65CD0(pLocal1, nArg3, nArg3);
    }
    if (!(pLocal1->n48 & 16) && pArg1->eType == 1)
    {
        int nLocal7 = (int)floorf((float)(pLocal1->n30 - 8) / 15.0f);
        int nLocal8 = -1;
        int nLocal9 = ((Object_140A651C0_2*)sub_00000001404AA3B0(&nLocal8, &nLocal7))->n00 + 1;
        int nLocal10 = nLocal9 * 15;
        if (pLocal1->n34 > 15 && pLocal1->nB8 < nLocal9 && pLocal1->n34 > nLocal10)
        {
            pLocal1->nB8 = nLocal9;
            sub_00000001409F46B0(pArg1, 1);
        }
    }
    if (pLocal1->n30 < pLocal1->n34 && (!sub_00000001409FF670((UNIT*)pArg1, (UNIT*)pLocal1->p70) || !sub_0000000140A68440((D2DynamicPathStrc*)pLocal1, (UNIT*)pArg1)))
    {
        return 1;
    }
L_A6544D:;
    sub_0000000140A67B00((D2DynamicPathStrc*)pLocal1);
    return 0;
}
