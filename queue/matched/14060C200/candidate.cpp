// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14060C200;
struct Object_14060C200_1;
struct Object_14060C200_2;
struct Object_14060C200_3;
struct Object_14060C200
{
    int _unk0x00[3];
};
struct Object_14060C200_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
};
struct Object_14060C200_2
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_14060C200_3
{
    float f00;                          // 0x00
};

void* sub_000000014060B120(void*);   // 0x000000014060B120
void* sub_000000014060B160(void*);   // 0x000000014060B160

// 0x000000014060C200
void* sub_000000014060C200(Object_14060C200_2* pArg1, Object_14060C200_1* pArg2)
{
    *(Object_14060C200*)pArg1 = *(Object_14060C200*)sub_000000014060B160(&pArg2->n00);
    pArg1->f0C = ((Object_14060C200_3*)sub_000000014060B120(&pArg2->n0C))->f00;
    return pArg1;
}
