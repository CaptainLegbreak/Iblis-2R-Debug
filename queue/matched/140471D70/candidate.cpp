// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140471D70;
struct Object_140471D70
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
};

void sub_0000000140479990(void*, int);   // 0x0000000140479990

// 0x0000000140471D70
void sub_0000000140471D70(Object_140471D70* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140471D70*)(&pArg1->n108))
    {
        sub_0000000140479990(pArg1, 0);
    }
}
