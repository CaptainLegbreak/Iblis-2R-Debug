// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_14051E700;
struct Object_14051E700_1;
struct Object_14051E700_1;
struct Object_14051E700_3;
struct Object_14051E700_4;
struct Object_14051E700_5;
struct Object_14051E700_6;
struct Object_14051E700_7;
struct Object_14051E700
{
    char _unk0x00[0x24E8];
    unsigned char n24E8;                // 0x24E8
};
struct Object_14051E700_1
{
    long long _unk0x00[8];
};
struct Object_14051E700_3
{
    int n00;                            // 0x00
};
struct Object_14051E700_4
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_14051E700_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xF];
};
struct Object_14051E700_6
{
    int _unk0x00[7];
};
struct Object_14051E700_7
{
    int _unk0x00[7];
};

struct D2Array_140531B60
{
    int& operator[](unsigned long long);   // 0x0000000140531B60
    void* _unk0x00[1];
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140531AA0(void*, void*);   // 0x0000000140531AA0
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010

// 0x000000014051E700
void sub_000000014051E700(Object_14051E700* pArg1, unsigned char nArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = &pArg1->n24E8;
    Object_14051E700_1 tLocal2;
    tLocal2 = *(Object_14051E700_1*)sub_0000000140531AA0(pLocal1, (void*)(long long)nArg4);
    int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        int nLocal4 = ((Object_14051E700_3*)&((D2Array_140531B60*)(&tLocal2))->operator[]((long long)nLocal3))->n00;
        if (nLocal4 != -1)
        {
            unsigned char nLocal5 = 1;
            Object_14051E700_4* pLocal6 = (Object_14051E700_4*)SKILLS_GetSkillsTxtRecord(nArg2, nLocal4);
            if (pLocal6)
            {
                nLocal5 = pLocal6->a24[3] & ((int*)gdwBitMasks)[6] ? true : false;
            }
            Object_14051E700_5 tLocal7;
            tLocal7.n00 = ((Object_14051E700_3*)&((D2Array_140531B60*)(&tLocal2))->operator[]((long long)nLocal3))->n00;
            tLocal7.n04 = -1;
            tLocal7.n08 = nLocal5;
            sub_0000000140A6A010(&tLocal7.n0C);
            *(Object_14051E700_6*)((Object_14051E700_7*)pArg3 + nLocal3) = *(Object_14051E700_6*)(&tLocal7);
        }
    }
}
