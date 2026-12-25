// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F485A0;
struct Object_140F485A0_1;
struct Object_140F485A0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};
struct Object_140F485A0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0

// 0x0000000140F485A0
void* sub_0000000140F485A0(Object_140F485A0* pArg1, Object_140F485A0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    sub_0000000140387BE0(&pArg1->n08, &pArg2->n08);
    return pArg1;
}
