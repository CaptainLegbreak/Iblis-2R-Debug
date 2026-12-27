// The code of 0x00000001404259D0 with other addresses and constants; the names are placeholders.
struct Object_140570F70;
struct Object_140570F70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_000000014056FF00(void*, void*);   // 0x000000014056FF00

// 0x0000000140570F70
void* sub_0000000140570F70(Object_140570F70* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140570F70*)(&pArg1->n10))
    {
        if (sub_000000014056FF00(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
