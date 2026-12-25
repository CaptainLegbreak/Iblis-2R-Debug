// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FE2A90;
struct Object_142FE2A90
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_0000000142FE3910(void*, void*);   // 0x0000000142FE3910

// 0x0000000142FE2A90
void* sub_0000000142FE2A90(Object_142FE2A90* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142FE2A90*)(&pArg1->n10))
    {
        if (sub_0000000142FE3910(&nArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
