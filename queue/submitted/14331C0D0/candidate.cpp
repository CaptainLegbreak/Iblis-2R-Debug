// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143323400;
struct Object_14331C0D0;
struct Object_14331C0D0_1;
struct Object_14331C0D0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14331C0D0_1
{
    int n00;                            // 0x00
};

bool sub_0000000143323400(Object_143323400*, int);   // 0x0000000143323400

// 0x000000014331C0D0
void* sub_000000014331C0D0(Object_14331C0D0* pArg1, void* pArg2, Object_14331C0D0_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14331C0D0*)(&pArg1->n18))
    {
        if (sub_0000000143323400((Object_143323400*)pArg1, pArg3->n00))
        {
            break;
        }
    }
    return pArg1;
}
