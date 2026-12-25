// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D7DB80;
struct Object_140D7DB80_1;
struct Object_140D7DB80_2;
struct Object_140D7DB80_3;
struct Object_140D7DB80_4;
struct Object_140D7DB80
{
    void* p00;                          // 0x00
};
struct Object_140D7DB80_1
{
    Object_140D7DB80* p00;              // 0x00
    Object_140D7DB80_2* p08;            // 0x08
    Object_140D7DB80_3* p10;            // 0x10
    Object_140D7DB80_4* p18;            // 0x18
};
struct Object_140D7DB80_2
{
    void* p00;                          // 0x00
};
struct Object_140D7DB80_3
{
    int n00;                            // 0x00
};
struct Object_140D7DB80_4
{
    int n00;                            // 0x00
};

void PLAYERPETS_RelocatePet(void*, void*, void*, void*, int, int);   // 0x0000000140D7A690

// 0x0000000140D7DB80
void sub_0000000140D7DB80(Object_140D7DB80_1* pArg1, void* pArg2)
{
    PLAYERPETS_RelocatePet(pArg1->p00->p00, pArg2, 0, pArg1->p08->p00, pArg1->p10->n00, pArg1->p18->n00);
}
