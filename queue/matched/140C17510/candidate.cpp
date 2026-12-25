// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C17510;
struct Object_140C17510_1;
struct Object_140C17510_2;
struct Object_140C17510_3;
struct Object_140C17510
{
    int n00;                            // 0x00
};
struct Object_140C17510_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_140C17510_2
{
    int n00;                            // 0x00
};
struct Object_140C17510_3
{
    unsigned char n00;                  // 0x00
};


// 0x0000000140C17510
void sub_0000000140C17510(void* pArg1, Object_140C17510* pArg2, Object_140C17510_2* pArg3, Object_140C17510_3* pArg4)
{
    Object_140C17510_1* pLocal1 = (Object_140C17510_1*)pArg1;
    pArg2->n00 = pLocal1->n20;
    pArg3->n00 = pLocal1->n24;
    pArg4->n00 = pLocal1->n28;
}
