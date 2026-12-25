// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C90B0_1;
struct Object_1443CAFC0;
struct Object_1443CAFC0_1;
struct Object_1443CAFC0_2;
struct Object_1443CAFC0_3;
struct Object_1443CAFC0_4;
struct Object_1443CAFC0_5;
struct Object_1443CAFC0
{
    char _unk0x00[0x1168];
    Object_1443CAFC0_1* p1168;          // 0x1168
};
struct Object_1443CAFC0_2
{
    char _unk0x00[0x2];
};
struct Object_1443CAFC0_1
{
    char _unk0x00[0x76E];
    Object_1443CAFC0_2 a76E[1];
};
struct Object_1443CAFC0_3
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};
struct Object_1443CAFC0_5
{
    int _unk0x00[3];
};
struct Object_1443CAFC0_4
{
    char _unk0x00[0x3030];
    Object_1443CAFC0_5 a3030[1];
};

extern char g_0000000148A30C54[];   // 0x0000000148A30C54
int sub_00000001443C90B0(Object_1443C90B0_1*);   // 0x00000001443C90B0
int sub_00000001443C96C0(void*, void*, void*);   // 0x00000001443C96C0

// 0x00000001443CAFC0
unsigned char sub_00000001443CAFC0(Object_1443CAFC0* pArg1, Object_1443CAFC0_3* pArg2, void* pArg3)
{
    int nLocal1 = sub_00000001443C90B0((Object_1443C90B0_1*)pArg2);
    unsigned char nLocal2 = (unsigned char)sub_00000001443C96C0(pArg3, g_0000000148A30C54, &pArg1->p1168->a76E[nLocal1]);
    Object_1443CAFC0_4* pLocal3 = (Object_1443CAFC0_4*)pArg2->p188;
    if (pLocal3)
    {
        ++((int*)(&pLocal3->a3030[nLocal1]))[nLocal2];
    }
    return (unsigned char)nLocal2;
}
