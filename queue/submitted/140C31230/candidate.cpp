// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C31230;
struct Object_140C31230
{
    long long _unk0x00[66];
};

void sub_000000014060BF30(void*);   // 0x000000014060BF30
void* sub_0000000140AF46C0(void*, void*);   // 0x0000000140AF46C0
void sub_0000000140C4CEB0(void*, void*);   // 0x0000000140C4CEB0
void* sub_0000000140C4FB10(void*, void*);   // 0x0000000140C4FB10

// 0x0000000140C31230
void* sub_0000000140C31230(void* pArg1, void* pArg2)
{
    void* pLocal3;
    Object_140C31230 tLocal2;
    sub_0000000140C4CEB0(&tLocal2, sub_0000000140C4FB10(&pLocal3, &pArg1));
    void* pLocal1 = sub_0000000140AF46C0(pArg2, &tLocal2);
    sub_000000014060BF30(&tLocal2);
    return pLocal1;
}
