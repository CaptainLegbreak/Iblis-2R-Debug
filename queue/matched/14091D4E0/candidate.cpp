// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14091D4E0;
struct Object_14091D4E0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

bool sub_000000014091EF40(int*, int*);   // 0x000000014091EF40

// 0x000000014091D4E0
void* sub_000000014091D4E0(Object_14091D4E0* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14091D4E0*)(&pArg1->nA0))
    {
        if (sub_000000014091EF40(&nArg3, (int*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}
