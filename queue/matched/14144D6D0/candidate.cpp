// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14144D6D0;
struct Object_14144D6D0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

bool sub_000000014144EC60(void*, void*);   // 0x000000014144EC60

// 0x000000014144D6D0
void* sub_000000014144D6D0(Object_14144D6D0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14144D6D0*)(&pArg1->nD0))
    {
        if (sub_000000014144EC60(pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
