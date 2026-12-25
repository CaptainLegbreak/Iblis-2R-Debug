// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC1FA0;
struct Object_140DC1FA0_1;
struct Object_140DC1FA0
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DC1FA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000140DBDC70(void*, void*, void*);   // 0x0000000140DBDC70
bool sub_0000000140DBDE20(void*, void*, void*);   // 0x0000000140DBDE20

// 0x0000000140DC1FA0
void* sub_0000000140DC1FA0(void* pArg1, Object_140DC1FA0* pArg2, void* pArg3, Object_140DC1FA0_1* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140DC1FA0*)(&pArg2->n14), pArg4 = (Object_140DC1FA0_1*)(&pArg4->n10))
    {
        if (!sub_0000000140DBDE20(&pArg5, pArg2, pArg4))
        {
            break;
        }
    }
    sub_0000000140DBDC70(pArg1, &pArg2, &pArg4);
    return pArg1;
}
