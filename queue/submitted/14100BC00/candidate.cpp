// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_141008160;
struct Object_141431770_1;
struct sub_00000001419E3DB0_Object;
struct sub_00000001419E4690_Variable;
struct Object_14100BC00;
struct Object_14100BC00;
struct Object_14100BC00;
struct Object_14100BC00;
struct Object_14100BC00_4;
struct Object_14100BC00_5;
struct Object_14100BC00_6;
struct Object_14100BC00_7;
struct Object_14100BC00
{
    void* _unk0x00[2];
};
struct Object_14100BC00_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct Object_14100BC00_5
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_14100BC00_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14100BC00_7
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};

extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
extern sub_00000001419E4690_Variable* g_000000014A8ECFF8;   // 0x000000014A8ECFF8
extern void* g_000000014A8ED000;   // 0x000000014A8ED000
extern void* g_000000014A8ED008;   // 0x000000014A8ED008
extern void* g_000000014A8ED010;   // 0x000000014A8ED010
extern void* g_000000014A8ED098;   // 0x000000014A8ED098
extern void* g_000000014A96B728;   // 0x000000014A96B728
extern void* g_000000014A96B7A0;   // 0x000000014A96B7A0
extern void* g_000000014A96B7A8;   // 0x000000014A96B7A8
extern char g_000000014A96B7C0[];   // 0x000000014A96B7C0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void sub_0000000141008160(Object_141008160*, void*, float, float, float, float, void*);   // 0x0000000141008160
void* sub_0000000141431770(Object_141431770_1*, int);   // 0x0000000141431770
int sub_00000001419E3D10(D2DynamicPathStrc*);   // 0x00000001419E3D10
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
float sub_00000001419E3DB0(sub_00000001419E3DB0_Object const*);   // 0x00000001419E3DB0
void* sub_00000001419E3DD0(void*);   // 0x00000001419E3DD0

// one object in the frame
struct Group_14100BC00_8
{
    Object_14100BC00 tLocal8;
    Object_14100BC00 tLocal9;
    Object_14100BC00 tLocal10;
    Object_14100BC00_4 tLocal11;
};

// 0x000000014100BC00
void sub_000000014100BC00()
{
    if (!sub_00000001419E3D30(g_000000014A8ECFF8))
    {
        return;
    }
    void* pLocal1 = 0;
    if (sub_00000001403BD260(sub_00000001419E3DD0(g_000000014A8ED098), (void*)"tile"))
    {
        pLocal1 = sub_0000000141431770((Object_141431770_1*)g_000000014A96B7A0, sub_00000001419E3D10((D2DynamicPathStrc*)g_000000014A8ED000));
    }
    else
    {
        if (sub_00000001403BD260(sub_00000001419E3DD0(g_000000014A8ED098), (void*)"floor"))
        {
            int nLocal4 = sub_00000001419E3D10((D2DynamicPathStrc*)g_000000014A8ED000);
            void* pLocal5 = g_000000014A96B7A8;
            pLocal1 = sub_0000000141431770((Object_141431770_1*)pLocal5, nLocal4);
        }
        else
        {
            if (sub_00000001419E3D10((D2DynamicPathStrc*)g_000000014A8ED098) >= 0 && (unsigned long long)(long long)sub_00000001419E3D10((D2DynamicPathStrc*)g_000000014A8ED098) < 4)
            {
                int nLocal6 = sub_00000001419E3D10((D2DynamicPathStrc*)g_000000014A8ED000);
                void* pLocal7 = (void*)((long long*)g_000000014A96B7C0)[sub_00000001419E3D10((D2DynamicPathStrc*)g_000000014A8ED098)];
                pLocal1 = sub_0000000141431770((Object_141431770_1*)pLocal7, nLocal6);
            }
        }
    }
    if (!pLocal1)
    {
        return;
    }
    Group_14100BC00_8 tGroup8;

    tGroup8.tLocal8 = *(Object_14100BC00*)g_00000001499F5678;
    tGroup8.tLocal9 = *(Object_14100BC00*)g_00000001499F5678;
    tGroup8.tLocal10 = *(Object_14100BC00*)g_00000001499F5678;
    *(Object_14100BC00*)(&tGroup8.tLocal11) = *(Object_14100BC00*)g_00000001499F5678;
    tGroup8.tLocal11.n10 = 3;
    tGroup8.tLocal11.n14 = 0;
    tGroup8.tLocal11.n18 = 0;
    tGroup8.tLocal11.n1C = 0;
    tGroup8.tLocal11.n20 = 0;
    Object_14100BC00_5* pLocal12 = (Object_14100BC00_5*)(&tGroup8.tLocal8);
    Object_14100BC00_6* pLocal13 = (Object_14100BC00_6*)pLocal12;
    void* pLocal14 = &pLocal12->n40;
    for (; pLocal13 != pLocal14; pLocal13 = (Object_14100BC00_6*)(&pLocal13->n10))
    {
        Object_14100BC00_7* pLocal15 = (Object_14100BC00_7*)pLocal13;
        pLocal15->f0C = sub_00000001419E3DB0((sub_00000001419E3DB0_Object const*)g_000000014A8ED010);
    }
    float fLocal16 = sub_00000001419E3DB0((sub_00000001419E3DB0_Object const*)g_000000014A8ED008);
    sub_0000000141008160((Object_141008160*)pLocal1, g_000000014A96B728, 10.0f, fLocal16 + 10.0f, fLocal16, fLocal16, &tGroup8.tLocal8);
}
