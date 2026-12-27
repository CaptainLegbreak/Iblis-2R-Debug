// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14372B2A0;
struct Object_14372B2A0
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
};

bool sub_000000014372B3C0(void*, void*);   // 0x000000014372B3C0

// 0x000000014372B2A0
void* sub_000000014372B2A0(Object_14372B2A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14372B2A0*)(&pArg1->n12))
    {
        if (sub_000000014372B3C0(&nArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
