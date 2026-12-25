// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14399C5C0;
struct Object_14399C5C0_1;
struct Object_14399C5C0_2;
struct Object_14399C5C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_14399C5C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_14399C5C0_2
{
    void* _unk0x00[7];
};

void sub_000000014399C520(void*, void*);   // 0x000000014399C520

// 0x000000014399C5C0
void* sub_000000014399C5C0(Object_14399C5C0* pArg1, Object_14399C5C0_1* pArg2)
{
    sub_000000014399C520(&pArg1->n00, &pArg2->n00);
    *(Object_14399C5C0_2*)(&pArg1->n18) = *(Object_14399C5C0_2*)(&pArg2->n18);
    return pArg1;
}
