// The code of 0x0000000140731730 with other addresses and constants; the names are placeholders.
struct Object_1407210D0;
struct Object_1407316C0;
struct D2SkillsTxt;
struct D2SkillStrc;
struct Object_1407316C0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct D2SkillsTxt
{
    short n00;                          // 0x00
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;            // 0x00
};

void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x00000001407316C0
void sub_00000001407316C0(void* pArg1, D2SkillStrc* pArg2)
{
    Object_1407316C0 tLocal1;
    sub_00000001407210D0((Object_1407210D0*)(&tLocal1));
    tLocal1.p00 = pArg1;
    tLocal1.n08 = pArg2->pSkillsTxt->n00;
    tLocal1.n0C = 2;
    void* pLocal2 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal2, &tLocal1);
}
