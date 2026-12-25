// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D5F80_4;
struct UNIT;
struct Object_143FC3FA0;
struct Object_143FC3FA0_1;
struct Object_143FC3FA0_2;
struct Object_143FC3FA0_1;
struct Object_143FC3FA0_4;
struct Object_143FC3FA0_1;
struct Object_143FC3FA0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x97];
    unsigned char nAC;                  // 0xAC
};
struct Object_143FC3FA0_1
{
    long long _unk0x00[2];
};
struct Object_143FC3FA0_2
{
    void* _unk0x00[2];
};
struct Object_143FC3FA0_4
{
    void* _unk0x00[2];
};

extern char g_000000014ABD0238[];   // 0x000000014ABD0238
// iblis: differs only its bytes are used here
extern char g_000000014ABD0248[];   // 0x000000014ABD0248
// iblis: differs only its bytes are used here
void* sub_000000014039C750(int, int);   // 0x000000014039C750
int sub_0000000140406E30(UNIT*);   // 0x0000000140406E30
void* sub_00000001416D5F80(Object_1416D5F80_4*, int, int);   // 0x00000001416D5F80

// 0x0000000143FC3FA0
void sub_0000000143FC3FA0(void* pArg1, Object_143FC3FA0* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014039C750(pArg2->n10, 4);
    switch (nArg3)
    {
    case 1:
        *(Object_143FC3FA0_1*)(&pArg2->n14) = *(Object_143FC3FA0_1*)g_000000014ABD0248;
        break;
    case 2:
        *(Object_143FC3FA0_1*)(&pArg2->n14) = *(Object_143FC3FA0_1*)g_000000014ABD0238;
        Object_143FC3FA0_1 tLocal3;
        Object_143FC3FA0_2 tLocal2;
        tLocal3 = *(Object_143FC3FA0_1*)sub_00000001416D5F80((Object_1416D5F80_4*)(&tLocal2), sub_0000000140406E30((UNIT*)pLocal1), 0);
        *(Object_143FC3FA0_1*)(&pArg2->nAC) = tLocal3;
        break;
    default:
        *(Object_143FC3FA0_1*)(&pArg2->n14) = *(Object_143FC3FA0_1*)g_000000014ABD0238;
        Object_143FC3FA0_4 tLocal4;
        Object_143FC3FA0_1 tLocal5;
        tLocal5 = *(Object_143FC3FA0_1*)sub_00000001416D5F80((Object_1416D5F80_4*)(&tLocal4), sub_0000000140406E30((UNIT*)pLocal1), 5);
        *(Object_143FC3FA0_1*)(&pArg2->nAC) = tLocal5;
    }
}
