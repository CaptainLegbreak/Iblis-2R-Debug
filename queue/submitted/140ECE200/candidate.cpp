// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140ECE200;
struct Object_140ECE200_1;
struct D2GameStrc;
struct Object_140ECE200_3;
struct Object_140ECE200
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_140ECE200_1
{
    int n00;                            // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140ECE200_3
{
    int n00;                            // 0x00
};

void* Min(void*, void*);   // 0x0000000140344000
void* sub_0000000140A8FA20(void*);   // 0x0000000140A8FA20
int sub_0000000140AE79A0(unsigned char, UNIT*, UNIT*, int);   // 0x0000000140AE79A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ECE200
void sub_0000000140ECE200(D2GameStrc* pArg1, void* pArg2, Object_140ECE200_1* pArg3)
{
    Object_140ECE200* pLocal1 = (Object_140ECE200*)sub_0000000140A8FA20(pArg2);
    if (!pLocal1)
    {
        return;
    }
    if (pLocal1->n3C == -1)
    {
        return;
    }
    pArg3->n00 = sub_0000000140AE79A0(pArg1->gameVersion, (UNIT*)pArg2, (UNIT*)pArg2, pLocal1->n3C);
    int nLocal2 = 20;
    pArg3->n00 = ((Object_140ECE200_3*)Min(pArg3, &nLocal2))->n00;
}
