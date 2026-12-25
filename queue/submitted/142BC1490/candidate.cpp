// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BC1490;
struct Object_142BC1490_1;
struct Object_142BC1490_2;
struct Object_142BC1490
{
    void* _unk0x00[8];
};
struct Object_142BC1490_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_142BC1490_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000142C36D80(void*);   // 0x0000000142C36D80

// 0x0000000142BC1490
void* sub_0000000142BC1490(Object_142BC1490_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_142BC1490*)pArg1 = *(Object_142BC1490*)sub_0000000142C36D80(pArg2);
    pArg1->n40 = ((Object_142BC1490_2*)sub_0000000140352CE0(pArg3))->n00;
    return pArg1;
}
