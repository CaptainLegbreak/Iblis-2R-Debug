// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14141CF30;
struct Object_14141CF30_1;
struct Object_14141CF30
{
    Object_14141CF30() = default; Object_14141CF30(int);
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    unsigned char _unk0x08;
};
struct Object_14141CF30_1
{
    char _unk0x00[0x9];
};

void* sub_000000014101D930(void*);   // 0x000000014101D930

// 0x000000014141CF30
void* sub_000000014141CF30(void* pArg1, void* pArg2)
{
    Object_14141CF30 tLocal1;
    sub_000000014101D930(&tLocal1);
    tLocal1.n00 = 0;
    tLocal1.n01 = 0;
    *(Object_14141CF30_1*)pArg2 = *(Object_14141CF30_1*)(&tLocal1);
    return pArg2;
}
