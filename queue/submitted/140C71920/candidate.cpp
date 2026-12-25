// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C71920;
struct Object_140C71920_1;
struct Object_140C71920_2;
struct Object_140C71920
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140C71920_1
{
    int n00;                            // 0x00
};
struct Object_140C71920_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_00000001406389D0(void*);   // 0x00000001406389D0

// 0x0000000140C71920
void* sub_0000000140C71920(Object_140C71920* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_140C71920_1*)sub_00000001406389D0(pArg2))->n00;
    pArg1->n04 = ((Object_140C71920_2*)sub_0000000140381600(pArg3))->n00;
    return pArg1;
}
