// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140399930;
struct Object_140399930
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void sub_000000014038CC30(void*, int);   // 0x000000014038CC30

// 0x0000000140399930
void sub_0000000140399930(Object_140399930* pArg1)
{
    if (pArg1->n18 && true)
    {
        void* pLocal1 = pArg1;
        sub_000000014038CC30(pLocal1, 0);
    }
    pArg1->n18 = 0;
}
