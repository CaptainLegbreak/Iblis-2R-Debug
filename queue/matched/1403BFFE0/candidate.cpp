// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BFFE0;
struct Object_1403BFFE0_1;
struct Object_1403BFFE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_1403BFFE0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};

void* sub_00000001403B63D0(void*, void*);   // 0x00000001403B63D0

// 0x00000001403BFFE0
void* sub_00000001403BFFE0(Object_1403BFFE0* pArg1, Object_1403BFFE0_1* pArg2)
{
    sub_00000001403B63D0(&pArg1->n00, &pArg2->n00);
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
