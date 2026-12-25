// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143560840;
struct Object_143560840_1;
struct Object_143560840_2;
struct Object_143560840
{
    void* _unk0x00[2];
};
struct Object_143560840_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_143560840_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};

void* String_140AB6270(void*, void*);   // 0x0000000143541E60

// 0x0000000143560840
void* sub_0000000143560840(Object_143560840_1* pArg1, Object_143560840_2* pArg2)
{
    *(Object_143560840*)pArg1 = *(Object_143560840*)pArg2;
    pArg1->n10 = pArg2->n10;
    *(Object_143560840*)(&pArg1->n14) = *(Object_143560840*)(&pArg2->n14);
    pArg1->n24 = pArg2->n24;
    String_140AB6270(&pArg1->n28, &pArg2->n28);
    return pArg1;
}
