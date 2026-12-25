// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14144AA60;
struct Object_14144AA60_1;
struct Object_14144AA60_2;
struct Object_14144AA60
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14144AA60_1
{
    int n00;                            // 0x00
};
struct Object_14144AA60_2
{
    int _unk0x00[35];
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014144D740(void*);   // 0x000000014144D740

// 0x000000014144AA60
void* sub_000000014144AA60(Object_14144AA60* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_14144AA60_1*)sub_0000000140472AD0(pArg2))->n00;
    *(Object_14144AA60_2*)(&pArg1->n04) = *(Object_14144AA60_2*)sub_000000014144D740(pArg3);
    return pArg1;
}
