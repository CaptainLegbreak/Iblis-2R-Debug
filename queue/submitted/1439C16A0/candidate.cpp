// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D3D20;
struct Object_1439D4CD0;
struct Object_1439C16A0;
struct Object_1439C16A0_1;
struct Object_1439C16A0_2;
struct Object_1439C16A0_3;
struct Object_1439C16A0_4;
struct Object_1439C16A0_5;
struct Object_1439C16A0_6;
struct Object_1439C16A0_1
{
    long long _unk0x00[8];
};
struct Object_1439C16A0
{
    Object_1439C16A0_1 a00[3];
};
struct Object_1439C16A0_2
{
    long long _unk0x00[2];
};
struct Object_1439C16A0_3
{
    void* _unk0x00[8];
};
struct Object_1439C16A0_4
{
    long long _unk0x00[8];
};
struct Object_1439C16A0_5
{
    void* _unk0x00[8];
};
struct Object_1439C16A0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
};

extern char g_000000014B0E7C98[];   // 0x000000014B0E7C98
// iblis: differs only its bytes are used here
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
float sub_0000000140421070(float);   // 0x0000000140421070
void sub_00000001439C8500(Object_1439D4CD0*, void*, float);   // 0x00000001439C8500
void* sub_00000001439D3C90(void*);   // 0x00000001439D3C90
void* sub_00000001439D3CC0(void*, void*, void*);   // 0x00000001439D3CC0
void* sub_00000001439D3D20(Object_1439D3D20*, float);   // 0x00000001439D3D20
void sub_00000001439D4C60(void*, float, float, float, float);   // 0x00000001439D4C60

// 0x00000001439C16A0
void sub_00000001439C16A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1439C16A0_6* pLocal1 = (Object_1439C16A0_6*)pArg4;
    Object_1439C16A0_1 aLocal2[3];
    VectorConstructorIterator((long long)(aLocal2), 64, 3, (void(*)(void*))sub_00000001439D3C90);
    int nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        void* pLocal4 = &aLocal2[nLocal3];
        sub_00000001439C8500((Object_1439D4CD0*)pLocal4, (Object_1439C16A0_2*)g_000000014B0E7C98 + nLocal3, ((float*)pArg2)[nLocal3] * 0.0174532924f);
    }
    void* pLocal5 = &aLocal2[0];
    Object_1439C16A0_3 tLocal7;
    void* pLocal6 = sub_00000001439D3CC0(pLocal5, &tLocal7, &aLocal2[1]);
    Object_1439C16A0_5 tLocal8;
    *(Object_1439C16A0_4*)pLocal1 = *(Object_1439C16A0_4*)sub_00000001439D3CC0(pLocal6, &tLocal8, &aLocal2[2]);
    int nLocal9 = 0;
    float aLocal10[3];
    for (; nLocal9 < 3; ++nLocal9)
    {
        if (1.1920929e-07f > sub_0000000140421070(((float*)pArg3)[nLocal9]))
        {
            aLocal10[nLocal9] = 0.00100000005f;
        }
        else
        {
            aLocal10[nLocal9] = ((float*)pArg3)[nLocal9];
        }
    }
    sub_00000001439D3D20((Object_1439D3D20*)(&pLocal1->n00), aLocal10[0]);
    sub_00000001439D3D20((Object_1439D3D20*)(&pLocal1->n10), aLocal10[1]);
    sub_00000001439D3D20((Object_1439D3D20*)(&pLocal1->n20), aLocal10[2]);
    void* pLocal11 = &pLocal1->n30;
    sub_00000001439D4C60(pLocal11, ((float*)pArg1)[0], ((float*)pArg1)[1], ((float*)pArg1)[2], 1.0f);
}
