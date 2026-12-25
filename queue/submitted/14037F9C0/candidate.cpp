// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14037F9C0;
struct Object_14037F9C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_000000014038CB90(void*, int);   // 0x000000014038CB90

// 0x000000014037F9C0
void sub_000000014037F9C0(Object_14037F9C0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14037F9C0*)(&pArg1->n08))
    {
        sub_000000014038CB90(pArg1, 0);
    }
}
