// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140571A40;
struct Object_140571A40_1;
struct Object_140571A40
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140571A40_1
{
    int n00;                            // 0x00
};

void sub_00000001405718B0(void*);   // 0x00000001405718B0

// 0x0000000140571A40
void* sub_0000000140571A40(Object_140571A40* pArg1, unsigned char nArg2, Object_140571A40_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    sub_00000001405718B0(&pArg1->n08);
    return pArg1;
}
