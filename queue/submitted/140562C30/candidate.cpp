// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140564440;
struct Object_140564AC0;
struct Object_140562C30;
struct Object_140562C30_1;
struct Object_140562C30_2;
struct Object_140562C30_3;
struct Object_140562C30_4;
struct Object_140562C30_5;
struct Object_140562C30
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140562C30_1
{
    char _unk0x00[0x2];
    int n02;                            // 0x02
    char _unk0x06[0x4];
    int a0A[1];
};
#pragma pack(pop)
struct Object_140562C30_2
{
    void* _unk0x00[3];
};
struct Object_140562C30_3
{
    void* _unk0x00[4];
};
struct Object_140562C30_4
{
    long long _unk0x00[4];
};
struct Object_140562C30_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149DCCC00[];   // 0x0000000149DCCC00
extern char g_0000000149DCCC20[];   // 0x0000000149DCCC20
void* sub_0000000140564440(Object_140564440*, int, int);   // 0x0000000140564440
bool sub_0000000140564810(void*, void*);   // 0x0000000140564810
void* sub_0000000140564AC0(Object_140564AC0*, void*);   // 0x0000000140564AC0
void* sub_0000000140564C70(void*);   // 0x0000000140564C70
void* sub_00000001405664E0(void*, void*);   // 0x00000001405664E0
void sub_0000000140566990(void*, void*);   // 0x0000000140566990
void* sub_0000000140566DB0(void*, void*, void*);   // 0x0000000140566DB0
void sub_0000000140B15B30(void*, void*);   // 0x0000000140B15B30

// 0x0000000140562C30
void sub_0000000140562C30(Object_140562C30_1* pArg1)
{
    Object_140562C30 tLocal1;
    sub_0000000140564440((Object_140564440*)(&tLocal1), pArg1->a0A[0], pArg1->a0A[1]);
    Object_140562C30_2 tLocal2;
    sub_0000000140566DB0(g_0000000149DCCC00, &tLocal2, &tLocal1);
    Object_140562C30_3 tLocal3;
    if (sub_0000000140564810(&tLocal2, sub_00000001405664E0(g_0000000149DCCC00, &tLocal3)))
    {
        return;
    }
    void* pLocal4 = (Object_140562C30_4*)g_0000000149DCCC20 + pArg1->n02;
    void* pLocal5 = sub_0000000140564AC0((Object_140564AC0*)pLocal4, &tLocal1);
    void* pLocal6 = &((Object_140562C30_5*)sub_0000000140564C70(&tLocal2))->n10;
    sub_0000000140B15B30(pLocal5, pLocal6);
    sub_0000000140566990(g_0000000149DCCC00, &tLocal1);
}
