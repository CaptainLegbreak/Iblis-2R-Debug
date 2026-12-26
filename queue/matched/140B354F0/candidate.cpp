// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B354F0;
struct Object_140B354F0_1;
struct Object_140B354F0_2;
struct Object_140B354F0
{
    unsigned short n00;                 // 0x00
};
struct Object_140B354F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B354F0_2
{
    char _unk0x00[0x4A];
    unsigned char n4A;                  // 0x4A
    char _unk0x4B[0xB];
    unsigned char n56;                  // 0x56
};

unsigned char sub_0000000140B32BC0(short*, short*, short);   // 0x0000000140B32BC0
void* sub_0000000140B34000(void*, void*);   // 0x0000000140B34000

// 0x0000000140B354F0
unsigned char sub_0000000140B354F0(Object_140B354F0_1* pArg1, Object_140B354F0_2* pArg2)
{
    int nLocal1;
    return sub_0000000140B32BC0((short*)(&pArg2->n4A), (short*)(&pArg2->n56), (short)((Object_140B354F0*)sub_0000000140B34000(&nLocal1, &pArg1->n00))->n00);
}
