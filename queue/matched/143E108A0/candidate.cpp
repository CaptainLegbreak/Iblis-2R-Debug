// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E108A0;
struct Object_143E108A0_1;
struct Object_143E108A0
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_143E108A0_1
{
    void* p00;                          // 0x00
};

void sub_0000000143E102E0(void*, void*);   // 0x0000000143E102E0

// 0x0000000143E108A0
void* sub_0000000143E108A0(Object_143E108A0_1* pArg1, Object_143E108A0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_143E108A0*)(&pArg2->n50))
    {
        sub_0000000143E102E0(&pArg4, pArg2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
