// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E610;
struct Object_1415F85C0_6;
struct Object_1415F9400;
struct Object_1415FB0D0_1;
struct Object_141696090;
struct Object_1416961E0_1;
struct Object_1415F6CB0;
struct Object_1415F6CB0_1;
struct Object_1415F6CB0_2;
struct Object_1415F6CB0_3;
struct Object_1415F6CB0_4;
struct Object_1415F6CB0_5;
struct Object_1415F6CB0
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x8D0];
    unsigned char nA39;                 // 0xA39
};
struct Object_1415F6CB0_1
{
    void* _unk0x00[2];
};
struct Object_1415F6CB0_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1415F6CB0_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1415F6CB0_4
{
    void* _unk0x00[2];
};
struct Object_1415F6CB0_5
{
    void* _unk0x00[2];
};

void* sub_00000001415F7B70(void*, void*);   // 0x00000001415F7B70
void sub_00000001415F85C0(Object_1415F85C0_6*, void*);   // 0x00000001415F85C0
void* sub_00000001415F9400(Object_1415F9400*, void*, void*, void*, void*);   // 0x00000001415F9400
void* sub_00000001415FB0D0(Object_1415FB0D0_1*);   // 0x00000001415FB0D0
void* sub_0000000141696090(Object_141696090*, void*);   // 0x0000000141696090
void sub_00000001416961E0(Object_1416961E0_1*, Object_14041E610*);   // 0x00000001416961E0

// 0x00000001415F6CB0
void sub_00000001415F6CB0(Object_1415F6CB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->n168;
    sub_00000001415F9400((Object_1415F9400*)pLocal1, &pArg2, pArg3, pArg4, &pArg5);
    void* pLocal2 = sub_00000001415FB0D0((Object_1415FB0D0_1*)(&pArg1->n168));
    Object_1415F6CB0_1 tLocal4;
    Object_1415F6CB0_4 tLocal5;
    if (((Object_1415F6CB0_2*)((Object_1415F6CB0_2*)sub_0000000141696090((Object_141696090*)pLocal2, &tLocal4)))->n0C > ((Object_1415F6CB0_3*)sub_00000001415F7B70(pArg1, &tLocal5))->n0C)
    {
        sub_00000001415F85C0((Object_1415F85C0_6*)pArg1, sub_00000001415FB0D0((Object_1415FB0D0_1*)(&pArg1->n168)));
    }
    void* pLocal6 = sub_00000001415FB0D0((Object_1415FB0D0_1*)(&pArg1->n168));
    Object_1415F6CB0_5 tLocal8;
    void* pLocal7 = sub_00000001415F7B70(pArg1, &tLocal8);
    sub_00000001416961E0((Object_1416961E0_1*)pLocal6, (Object_14041E610*)pLocal7);
    pArg1->nA39 = 0;
}
