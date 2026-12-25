// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14144DA00;
struct Object_14144DA00_1;
struct Object_14144DA00_2;
struct Object_14144DA00_3;
struct Object_14144DA00
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
};
struct Object_14144DA00_1
{
    int n00;                            // 0x00
};
struct Object_14144DA00_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14144DA00_3
{
    int n00;                            // 0x00
};


// 0x000000014144DA00
void* sub_000000014144DA00(Object_14144DA00* pArg1, Object_14144DA00_1* pArg2, Object_14144DA00_2* pArg3, Object_14144DA00_3* pArg4)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg3->n00;
    pArg1->n08 = pArg4->n00;
    return pArg1;
}
