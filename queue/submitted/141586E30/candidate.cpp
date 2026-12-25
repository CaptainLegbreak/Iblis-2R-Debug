// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141586E30;
struct Object_141586E30
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

bool sub_000000014158A110(void*, void*);   // 0x000000014158A110

// 0x0000000141586E30
void* sub_0000000141586E30(Object_141586E30* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141586E30*)(&pArg1->n98))
    {
        if (sub_000000014158A110(&nArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
