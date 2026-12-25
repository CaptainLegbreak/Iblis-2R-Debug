// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F09F20;
struct Object_140F09F20_1;
struct Object_140F09F20
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140F09F20_1
{
    void* _unk0x00[5];
};

bool sub_0000000140F088A0(void*, void*);   // 0x0000000140F088A0
void* sub_0000000140F0C7E0(void*);   // 0x0000000140F0C7E0
void sub_0000000140F0C850(void*);   // 0x0000000140F0C850

// 0x0000000140F09F20
void* sub_0000000140F09F20(void* pArg1, void* pArg2, Object_140F09F20* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140F088A0(&pArg1, &pArg2); pArg3 = (Object_140F09F20*)(&pArg3->n28), sub_0000000140F0C850(&pArg1))
    {
        *(Object_140F09F20_1*)pArg3 = *(Object_140F09F20_1*)sub_0000000140F0C7E0(&pArg1);
    }
    return pArg3;
}
