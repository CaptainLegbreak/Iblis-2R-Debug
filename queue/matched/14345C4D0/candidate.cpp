// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433DE010;
struct Object_14345C770;
struct Object_14345C4D0;
struct Object_14345C4D0_1;
struct Object_14345C4D0
{
    int n00;                            // 0x00
};
struct Object_14345C4D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    int n38;                            // 0x38
};

int sub_00000001433D8880(void*, int, int, void*, int, int);   // 0x00000001433D8880
// iblis: differs the caller passes 6 arguments
void* Length(Object_1433DE010*);   // 0x00000001433DE010
// iblis: differs the caller takes 8 bytes
void* sub_00000001433FE710(void*);   // 0x00000001433FE710
int sub_00000001433FE7A0(void*);   // 0x00000001433FE7A0
char sub_000000014345BDD0(int);   // 0x000000014345BDD0
char sub_000000014345C770(Object_14345C770*, int, int, int*);   // 0x000000014345C770
bool sub_000000014345CBE0(void*);   // 0x000000014345CBE0
// iblis: differs the result is used here

// 0x000000014345C4D0
void* sub_000000014345C4D0(Object_14345C4D0_1* pArg1, void* pArg2, Object_14345C4D0* pArg3)
{
    if (sub_000000014345BDD0(pArg3->n00))
    {
        return pArg1;
    }
    if (!(char)sub_000000014345CBE0(pArg2))
    {
        pArg3->n00 = 26;
        return pArg1;
    }
    if (sub_000000014345C770((Object_14345C770*)pArg1, pArg1->n38 + (int)(long long)Length((Object_1433DE010*)pArg2) + 1, 0, (int*)pArg3))
    {
        pArg1->n38 += sub_00000001433D8880(pArg2, 0, 0x7FFFFFFF, (char*)sub_00000001433FE710(pArg1) + pArg1->n38, sub_00000001433FE7A0(&pArg1->n00) - pArg1->n38, 0);
    }
    return pArg1;
}
