// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14094A120;
struct Object_14093FC70;
struct Object_14093FC70_1;
struct Object_14093FC70
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
};
struct Object_14093FC70_1
{
    int _unk0x00[35];
};

bool sub_0000000140938960(void*, void*);   // 0x0000000140938960
void* sub_0000000140949F10(void*);   // 0x0000000140949F10
void* sub_000000014094A120(Object_14094A120**);   // 0x000000014094A120

// 0x000000014093FC70
void* sub_000000014093FC70(void* pArg1, void* pArg2, Object_14093FC70* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938960(&pArg1, &pArg2); pArg3 = (Object_14093FC70*)(&pArg3->n8C), sub_000000014094A120((Object_14094A120**)(&pArg1)))
    {
        *(Object_14093FC70_1*)pArg3 = *(Object_14093FC70_1*)sub_0000000140949F10(&pArg1);
    }
    return pArg3;
}
