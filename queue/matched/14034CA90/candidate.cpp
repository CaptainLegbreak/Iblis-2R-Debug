// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14034CA90;
struct Object_14034CA90_1;
struct Object_14034CA90_2;
struct Object_14034CA90
{
    long long _unk0x00[3];
};
struct Object_14034CA90_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14034CA90_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352CC0(void*);   // 0x0000000140352CC0
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0

// 0x000000014034CA90
void* sub_000000014034CA90(Object_14034CA90_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_14034CA90*)pArg1 = *(Object_14034CA90*)sub_0000000140352CC0(pArg2);
    pArg1->n18 = ((Object_14034CA90_2*)sub_0000000140352CE0(pArg3))->n00;
    return pArg1;
}
