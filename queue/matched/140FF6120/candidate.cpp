// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FF6120;
struct Object_140FF6120_1;
struct Object_140FF6120_2;
struct Object_140FF6120_2;
struct Object_140FF6120_2;
struct Object_140FF6120_2;
struct Object_140FF6120_2;
struct Object_140FF6120
{
    void* _unk0x00[2];
};
struct Object_140FF6120_1
{
    void* _unk0x00[2];
};
struct Object_140FF6120_2
{
    void* _unk0x00[2];
};

struct Class_140FF6120_140FEA6F0
{
    void* sub_0000000140FEA6F0(void*);   // 0x0000000140FEA6F0
};
void* sub_0000000140FF5D40(void*, void*);   // 0x0000000140FF5D40
void* sub_0000000140FF5D70(void*, void*);   // 0x0000000140FF5D70
void sub_0000000140FF62A0(void*, Object_140FF6120_2, Object_140FF6120_2);   // 0x0000000140FF62A0
void sub_0000000140FF6720(void*, Object_140FF6120_2, Object_140FF6120_2);   // 0x0000000140FF6720

// 0x0000000140FF6120
void sub_0000000140FF6120(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140FF6120 tLocal2;
    void* pLocal1 = sub_0000000140FF5D40(pArg1, &tLocal2);
    void* pLocal3 = pArg2;
    void* pLocal4 = pArg3;
    Object_140FF6120_1 tLocal6;
    if ((long long)((Class_140FF6120_140FEA6F0*)(pLocal3))->sub_0000000140FEA6F0(pLocal1) < (long long)((Class_140FF6120_140FEA6F0*)((sub_0000000140FF5D70(pArg1, &tLocal6))))->sub_0000000140FEA6F0(pLocal4))
    {
        sub_0000000140FF6720(pArg1, *(Object_140FF6120_2*)pArg2, *(Object_140FF6120_2*)pArg3);
        return;
    }
    sub_0000000140FF62A0(pArg1, *(Object_140FF6120_2*)pArg2, *(Object_140FF6120_2*)pArg3);
}
