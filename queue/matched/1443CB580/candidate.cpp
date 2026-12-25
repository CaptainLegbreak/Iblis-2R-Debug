// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C9170;
struct Object_1443CB580;
struct Object_1443CB580_1;
struct Object_1443CB580_2;
struct Object_1443CB580_3;
struct Object_1443CB580_4;
struct Object_1443CB580
{
    char _unk0x00[0x10E8];
    unsigned char n10E8;                // 0x10E8
    char _unk0x10E9[0x7F];
    Object_1443CB580_1* p1168;          // 0x1168
};
struct Object_1443CB580_1
{
    char _unk0x00[0x78B];
    unsigned char a78B[1];
};
struct Object_1443CB580_2
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};
struct Object_1443CB580_4
{
    long long _unk0x00[1];
};
struct Object_1443CB580_3
{
    char _unk0x00[0x30D0];
    Object_1443CB580_4 a30D0[1];
};

int sub_00000001443C8A60(void*, int, int);   // 0x00000001443C8A60
int sub_00000001443C8AC0(void*, int, int);   // 0x00000001443C8AC0
int sub_00000001443C9170(Object_1443C9170*);   // 0x00000001443C9170
int sub_00000001443C9590(void*, int);   // 0x00000001443C9590

// 0x00000001443CB580
int sub_00000001443CB580(Object_1443CB580* pArg1, Object_1443CB580_2* pArg2, int nArg3, void* pArg4)
{
    if (sub_00000001443C8A60(&pArg1->n10E8, nArg3, 2))
    {
        return sub_00000001443C8AC0(&pArg1->n10E8, nArg3, 2) != 0;
    }
    else
    {
        int nLocal1 = sub_00000001443C9170((Object_1443C9170*)pArg2);
        int nLocal2 = sub_00000001443C9590(pArg4, pArg1->p1168->a78B[nLocal1]);
        Object_1443CB580_3* pLocal3 = (Object_1443CB580_3*)pArg2->p188;
        if (pLocal3)
        {
            ++((int*)(&pLocal3->a30D0[nLocal1]))[nLocal2];
        }
        return nLocal2;
    }
}
