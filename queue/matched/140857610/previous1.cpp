// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_140852C30;
struct Object_140857610;
struct Object_140857610
{
    short n00;                          // 0x00
};

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void sub_0000000140852C30(unsigned char, void*, void*, Object_140852C30*, int, LootFilterString*, void*, int*, void*);   // 0x0000000140852C30
// iblis: differs the caller passes 9 arguments

// 0x0000000140857610
void sub_0000000140857610(unsigned char nArg1, void* pArg2, void* pArg3, Object_140857610* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    void* pLocal1 = sub_000000014038E6C0(nArg1, pArg4->n00);
    if (pLocal1)
    {
        sub_0000000140852C30(nArg1, pArg2, pArg3, (Object_140852C30*)pArg4, nArg5, (LootFilterString*)pArg6, pArg7, (int*)pArg8, pArg9);
    }
}
