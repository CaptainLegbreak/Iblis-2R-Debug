// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448186A0;
struct Object_1448186A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};

void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void sub_0000000144819BD0(void*);   // 0x0000000144819BD0

// 0x00000001448186A0
void* sub_00000001448186A0(Object_1448186A0* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000144819BD0(&pArg1->n08);
    sub_0000000141549ED0(&pArg1->n28);
    return pArg1;
}
