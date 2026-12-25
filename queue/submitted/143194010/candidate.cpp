// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143195100;
struct Object_143194010;
struct Object_143194010_1;
struct Object_143194010_2;
struct Object_143194010_3;
struct Object_143194010_4;
struct Object_143194010
{
    unsigned char n00;                  // 0x00
};
struct Object_143194010_2
{
    long long _unk0x00[1];
};
struct Object_143194010_3
{
    long long _unk0x00[7];
};
struct Object_143194010_4
{
    long long _unk0x00[1];
};
struct Object_143194010_1
{
    char _unk0x00[0x18];
    Object_143194010_2 a18[3];
    Object_143194010_3 a30[3];
    Object_143194010_4 aD8[1];
};

void sub_0000000143191920(void*);   // 0x0000000143191920
void sub_0000000143193650(void*, void*, void*, void*, void*, void*);   // 0x0000000143193650
void* sub_0000000143195100(Object_143195100*);   // 0x0000000143195100

// 0x0000000143194010
void sub_0000000143194010(Object_143194010_1* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (; (unsigned int)nLocal1 < 3; ++nLocal1)
    {
        void* pLocal2 = sub_0000000143195100((Object_143195100*)pArg1);
        sub_0000000143193650(pArg2, &((Object_143194010*)((void**)pArg1 + nLocal1))->n00, &pArg1->a18[nLocal1], &pArg1->a30[nLocal1], &pArg1->aD8[nLocal1], pLocal2);
    }
    sub_0000000143191920(pArg2);
}
