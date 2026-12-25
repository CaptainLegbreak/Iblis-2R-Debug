// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140423FC0;
struct Object_140425AC0;
struct Object_140425AC0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* sub_0000000140423FC0(void*, Object_140423FC0*);   // 0x0000000140423FC0

// 0x0000000140425AC0
void* sub_0000000140425AC0(void* pArg1, Object_140425AC0* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140425AC0*)(&pArg2->nC0))
    {
        sub_0000000140423FC0(&nArg4, (Object_140423FC0*)pArg2);
    }
    return pArg1;
}
