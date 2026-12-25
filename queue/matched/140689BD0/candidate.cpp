// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140689BD0;
struct Object_140689BD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};
struct Interface_140689BD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void sub_0000000140689F90(void*);   // 0x0000000140689F90
void sub_000000014068A020(void*);   // 0x000000014068A020

// 0x0000000140689BD0
void sub_0000000140689BD0(Object_140689BD0* pArg1)
{
    sub_0000000140689F90(&pArg1->n08);
    sub_000000014068A020(&pArg1->n28);
    ((Interface_140689BD0*)pArg1)->vf2();
}
