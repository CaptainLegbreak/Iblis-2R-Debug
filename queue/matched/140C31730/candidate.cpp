// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C31730;
struct Object_140C31730_1;
struct Object_140C31730
{
    long long _unk0x00[2];
};
struct Object_140C31730_1
{
    long long _unk0x00[130];
};

void sub_0000000140C31390(void*, void*, void*, void*);   // 0x0000000140C31390
void sub_0000000140C4C880(void*, void*);   // 0x0000000140C4C880
void sub_0000000140C4FBA0(void*, void*, void*);   // 0x0000000140C4FBA0
void sub_0000000140C50AC0(void*);   // 0x0000000140C50AC0

// 0x0000000140C31730
void sub_0000000140C31730(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140C31730 tLocal1;
    sub_0000000140C4FBA0(&tLocal1, &pArg1, &pArg2);
    Object_140C31730_1 tLocal2;
    sub_0000000140C4C880(&tLocal2, &tLocal1);
    sub_0000000140C31390(pArg1, pArg2, pArg3, &tLocal2);
    sub_0000000140C50AC0(&tLocal2);
}
