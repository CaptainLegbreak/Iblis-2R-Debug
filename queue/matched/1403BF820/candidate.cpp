// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BF820;
struct Object_1403BF820_1;
struct Object_1403BF820
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1403BF820_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x00000001403BF820
void* sub_00000001403BF820(Object_1403BF820_1* pArg1, Object_1403BF820* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    return pArg1;
}
