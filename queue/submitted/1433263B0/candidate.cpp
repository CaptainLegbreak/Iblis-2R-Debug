// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433263B0;
struct Object_1433263B0_1;
struct Object_1433263B0_2;
struct Object_1433263B0
{
    unsigned char n00;                  // 0x00
};
struct Object_1433263B0_1
{
    Object_1433263B0_2* p00;            // 0x00
};
struct Object_1433263B0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0xB138];
    unsigned char nB140;                // 0xB140
    char _unk0xB141[0x413F];
    void* pF280;                        // 0xF280
};

void sub_0000000143305600(void*, void*);   // 0x0000000143305600
void sub_0000000143318BE0(void*, void*, void*, void*);   // 0x0000000143318BE0

// 0x00000001433263B0
void sub_00000001433263B0(Object_1433263B0_1* pArg1, void* pArg2)
{
    sub_0000000143318BE0(&((Object_1433263B0*)(&pArg1->p00->nB140))->n00, pArg1->p00->p00, pArg2, pArg1->p00->pF280);
    sub_0000000143305600(&pArg1->p00->nB140, pArg2);
}
