// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B01F0;
struct Object_140750C60;
struct Object_140750C60
{
    char _unk0x00[0x198];
    long long a198[5];
    long long a1C0[1];
};

void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_0000000140752B00(void*, void*);   // 0x0000000140752B00
void* sub_0000000140752D90(void*);   // 0x0000000140752D90
void* sub_0000000140752DA0(void*);   // 0x0000000140752DA0
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0

// 0x0000000140750C60
void sub_0000000140750C60(Object_140750C60* pArg1)
{
    char aLocal3[9] = "SparkleN";
    char aLocal2[8] = "NumberN";
    int nLocal1 = 0;
    for (; nLocal1 < 5; ++nLocal1)
    {
        aLocal3[(long long)sub_0000000140752DA0(aLocal3) - 2] = (unsigned char)(nLocal1 + 49);
        pArg1->a198[nLocal1] = (long long)sub_0000000140752B00(pArg1, aLocal3);
        aLocal2[(long long)sub_0000000140752D90(aLocal2) - 2] = (unsigned char)(nLocal1 + 49);
        pArg1->a1C0[nLocal1] = (long long)sub_0000000140366710(pArg1, aLocal2);
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
