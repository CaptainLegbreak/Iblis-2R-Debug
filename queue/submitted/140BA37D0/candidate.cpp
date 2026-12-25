// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA37D0;
struct Object_140BA37D0_1;
struct Object_140BA37D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F07];
    unsigned char n1F08;                // 0x1F08
    char _unk0x1F09[0x12E97];
    int n14DA0;                         // 0x14DA0
    int n14DA4;                         // 0x14DA4
    unsigned char n14DA8;               // 0x14DA8
};
struct Object_140BA37D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F07];
    unsigned char n1F08;                // 0x1F08
    char _unk0x1F09[0x12E97];
    int n14DA0;                         // 0x14DA0
    int n14DA4;                         // 0x14DA4
    unsigned char n14DA8;               // 0x14DA8
};

void sub_0000000140BA3280(void*, void*);   // 0x0000000140BA3280
void sub_0000000140BA32C0(void*, void*);   // 0x0000000140BA32C0
void sub_0000000140BA3300(void*, void*);   // 0x0000000140BA3300

// 0x0000000140BA37D0
void* sub_0000000140BA37D0(Object_140BA37D0* pArg1, Object_140BA37D0_1* pArg2)
{
    sub_0000000140BA3280(&pArg1->n00, &pArg2->n00);
    sub_0000000140BA32C0(&pArg1->n1F08, &pArg2->n1F08);
    pArg1->n14DA0 = pArg2->n14DA0;
    pArg1->n14DA4 = pArg2->n14DA4;
    sub_0000000140BA3300(&pArg1->n14DA8, &pArg2->n14DA8);
    return pArg1;
}
