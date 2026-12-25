// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C71AD0;
struct Object_140C71AD0_1;
struct Object_140C71AD0_2;
struct Object_140C71AD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_140C71AD0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140C71AD0_2
{
    void* _unk0x00[2];
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_00000001404C74F0(void*);   // 0x00000001404C74F0

// 0x0000000140C71AD0
void* sub_0000000140C71AD0(Object_140C71AD0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_140C71AD0_1*)sub_0000000140352CE0(pArg2))->n00;
    *(Object_140C71AD0_2*)(&pArg1->n04) = *(Object_140C71AD0_2*)sub_00000001404C74F0(pArg3);
    return pArg1;
}
