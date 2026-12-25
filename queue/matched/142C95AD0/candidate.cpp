// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C7EA60;
struct Object_142C95AD0;
struct Object_142C95AD0
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
    unsigned char n119;                 // 0x119
    char _unk0x11A[0x6];
    unsigned char n120;                 // 0x120
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000142C7EA60(Object_142C7EA60*);   // 0x0000000142C7EA60

// 0x0000000142C95AD0
void* sub_0000000142C95AD0(Object_142C95AD0* pArg1)
{
    sub_0000000142C7EA60((Object_142C7EA60*)pArg1);
    pArg1->n118 = 0;
    pArg1->n119 = 0;
    sub_0000000140385710(&pArg1->n120);
    return pArg1;
}
