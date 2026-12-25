// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14094A2D0;
struct Object_140940170;
struct Object_140940170_1;
struct Object_140940170
{
    char _unk0x00[0x12C];
    unsigned char n12C;                 // 0x12C
};
struct Object_140940170_1
{
    int _unk0x00[75];
};

bool sub_0000000140938CC0(void*, void*);   // 0x0000000140938CC0
void* sub_000000014094A030(void*);   // 0x000000014094A030
void* sub_000000014094A2D0(Object_14094A2D0**);   // 0x000000014094A2D0

// 0x0000000140940170
void* sub_0000000140940170(void* pArg1, void* pArg2, Object_140940170* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938CC0(&pArg1, &pArg2); pArg3 = (Object_140940170*)(&pArg3->n12C), sub_000000014094A2D0((Object_14094A2D0**)(&pArg1)))
    {
        *(Object_140940170_1*)pArg3 = *(Object_140940170_1*)sub_000000014094A030(&pArg1);
    }
    return pArg3;
}
