// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416CF9F0;
struct Object_1416CF9F0_1;
struct Object_1416CF9F0_2;
struct Object_1416CF9F0_3;
struct Object_1416CF9F0
{
    void* p00;                          // 0x00
};
struct Object_1416CF9F0_1
{
    void* p00;                          // 0x00
};
struct Object_1416CF9F0_2
{
    void* p00;                          // 0x00
};
struct Object_1416CF9F0_3
{
    void* _unk0x00[1];
};

void* sub_00000001416CE2F0(void*, int);   // 0x00000001416CE2F0

// 0x00000001416CF9F0
void* sub_00000001416CF9F0(Object_1416CF9F0_1* pArg1, Object_1416CF9F0* pArg2, int nArg3)
{
    void* pLocal1 = pArg2->p00;
    *(Object_1416CF9F0_3*)&pArg1->p00 = *(Object_1416CF9F0_3*)&((Object_1416CF9F0_2*)sub_00000001416CE2F0(&pLocal1, nArg3))->p00;
    return pArg1;
}
