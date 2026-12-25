// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142996F70;
struct Object_142996F70_1;
struct Object_142996F70_2;
struct Object_142996F70
{
    void* _unk0x00[2];
};
struct Object_142996F70_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x43];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x7B];
    unsigned char nD0;                  // 0xD0
};
struct Object_142996F70_2
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014298C340();   // 0x000000014298C340
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20

// 0x0000000142996F70
void* sub_0000000142996F70(void* pArg1)
{
    Object_142996F70_1* pLocal1 = (Object_142996F70_1*)sub_000000014298C340();
    Object_142996F70 tLocal2;
    sub_000000014299F9C0(pArg1, sub_000000014299FA20(&tLocal2, &pLocal1->nD0, &pLocal1->n10), &((Object_142996F70_2*)(&pLocal1->n54))->n00);
    return pArg1;
}
