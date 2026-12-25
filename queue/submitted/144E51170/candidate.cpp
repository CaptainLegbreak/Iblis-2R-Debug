// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144E51170;
struct Object_144E51170_1;
struct Object_144E51170
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_144E51170_1
{
    int n00;                            // 0x00
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void sub_0000000144B18DA0(void*);   // 0x0000000144B18DA0

// 0x0000000144E51170
void* sub_0000000144E51170(Object_144E51170* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = ((Object_144E51170_1*)sub_0000000140344420(pArg3))->n00;
    sub_0000000144B18DA0(&pArg1->n08);
    return pArg1;
}
