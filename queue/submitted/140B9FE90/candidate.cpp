// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA41A0;
struct Object_140B9FE90;
struct Object_140B9FE90_1;
struct Object_140B9FE90
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140B9FE90_1
{
    void* _unk0x00[18];
};

bool sub_0000000140B9F060(void*, void*);   // 0x0000000140B9F060
void* sub_0000000140BA3F70(void*);   // 0x0000000140BA3F70
void* sub_0000000140BA41A0(Object_140BA41A0**);   // 0x0000000140BA41A0

// 0x0000000140B9FE90
void* sub_0000000140B9FE90(void* pArg1, void* pArg2, Object_140B9FE90* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B9F060(&pArg1, &pArg2); pArg3 = (Object_140B9FE90*)(&pArg3->n90), sub_0000000140BA41A0((Object_140BA41A0**)(&pArg1)))
    {
        *(Object_140B9FE90_1*)pArg3 = *(Object_140B9FE90_1*)sub_0000000140BA3F70(&pArg1);
    }
    return pArg3;
}
