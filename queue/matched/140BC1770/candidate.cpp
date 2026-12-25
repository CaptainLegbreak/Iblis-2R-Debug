// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BC1770;
struct Object_140BC1770
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

void sub_0000000140BC16E0(void*);   // 0x0000000140BC16E0

// 0x0000000140BC1770
void* sub_0000000140BC1770(Object_140BC1770* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = 0;
    sub_0000000140BC16E0(&pArg1->n18);
    return pArg1;
}
