// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443CA340;
struct Object_1443CA340_1;
struct Object_1443CA340_2;
struct Object_1443CA340_3;
struct Object_1443CA340_4;
struct Object_1443CA340
{
    char _unk0x00[0x10E8];
    unsigned char n10E8;                // 0x10E8
    char _unk0x10E9[0x7F];
    Object_1443CA340_1* p1168;          // 0x1168
};
struct Object_1443CA340_1
{
    char _unk0x00[0x7AF];
    unsigned char a7AF[1];
};
struct Object_1443CA340_2
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};
struct Object_1443CA340_4
{
    long long _unk0x00[1];
};
struct Object_1443CA340_3
{
    char _unk0x00[0x31E8];
    Object_1443CA340_4 a31E8[1];
};

int sub_00000001443C8A60(void*, int, int);   // 0x00000001443C8A60
int sub_00000001443C9020(void*);   // 0x00000001443C9020
int sub_00000001443C9590(void*, int);   // 0x00000001443C9590

// 0x00000001443CA340
int sub_00000001443CA340(Object_1443CA340* pArg1, Object_1443CA340_2* pArg2, int nArg3, void* pArg4)
{
    if (sub_00000001443C8A60(&pArg1->n10E8, nArg3, 3))
    {
        return 1;
    }
    else
    {
        int nLocal1 = sub_00000001443C9020(pArg2);
        int nLocal2 = sub_00000001443C9590(pArg4, pArg1->p1168->a7AF[nLocal1]);
        Object_1443CA340_3* pLocal3 = (Object_1443CA340_3*)pArg2->p188;
        if (pLocal3)
        {
            ++((int*)(&pLocal3->a31E8[nLocal1]))[nLocal2];
        }
        return nLocal2;
    }
}
