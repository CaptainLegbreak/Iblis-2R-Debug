// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CFF80;
struct Object_1418CFF80_1;
struct Object_1418CFF80
{
    int n00;                            // 0x00
};
struct Object_1418CFF80_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char a0C[1];
};

void* sub_0000000140618580(void*, void*);   // 0x0000000140618580

// 0x00000001418CFF80
void sub_00000001418CFF80(Object_1418CFF80_1* pArg1)
{
    int nLocal1 = 15;
    int nLocal2 = ((Object_1418CFF80*)sub_0000000140618580(&pArg1->n08, &nLocal1))->n00;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pArg1->a0C[nLocal3] = 9;
    }
    pArg1->a0C[nLocal2] = 0;
}
