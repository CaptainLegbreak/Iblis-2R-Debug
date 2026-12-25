// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140C0A440;
struct Object_140C0A440_1;
struct Object_140C0A440
{
    long long _unk0x00[32];
};
struct Object_140C0A440_1
{
    long long _unk0x00[2];
};

void sub_0000000140C0A4C0(D2GameStrc*, UNIT*, unsigned int, UNIT**, int*, int);   // 0x0000000140C0A4C0

// 0x0000000140C0A440
void sub_0000000140C0A440(void* pArg1, void* pArg2, unsigned int nArg3)
{
    Object_140C0A440 tLocal1;
    Object_140C0A440_1 tLocal2;
    sub_0000000140C0A4C0((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, (UNIT**)(&tLocal1), (int*)(&tLocal2), 32);
}
