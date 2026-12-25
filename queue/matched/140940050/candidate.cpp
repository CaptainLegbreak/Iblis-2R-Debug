// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14094A270;
struct Object_140940050;
struct Object_140940050_1;
struct Object_140940050
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_140940050_1
{
    void* _unk0x00[26];
};

bool sub_0000000140938C00(void*, void*);   // 0x0000000140938C00
void* sub_0000000140949FF0(void*);   // 0x0000000140949FF0
void* sub_000000014094A270(Object_14094A270**);   // 0x000000014094A270

// 0x0000000140940050
void* sub_0000000140940050(void* pArg1, void* pArg2, Object_140940050* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938C00(&pArg1, &pArg2); pArg3 = (Object_140940050*)(&pArg3->nD0), sub_000000014094A270((Object_14094A270**)(&pArg1)))
    {
        *(Object_140940050_1*)pArg3 = *(Object_140940050_1*)sub_0000000140949FF0(&pArg1);
    }
    return pArg3;
}
