// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F46FD0;
struct Object_140F482A0;
struct Object_140F482A0_1;
struct Object_140F482A0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};
struct Object_140F482A0_1
{
    unsigned short n00;                 // 0x00
};

void* sub_0000000140F46FD0(Object_140F46FD0*);   // 0x0000000140F46FD0

// 0x0000000140F482A0
void* sub_0000000140F482A0(Object_140F482A0* pArg1, unsigned char nArg2, Object_140F482A0_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    sub_0000000140F46FD0((Object_140F46FD0*)(&pArg1->n08));
    return pArg1;
}
