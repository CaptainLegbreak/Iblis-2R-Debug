// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141092660;
struct Object_141092660
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xBF];
    unsigned char nF8;                  // 0xF8
};

void sub_0000000141091AB0(void*);   // 0x0000000141091AB0
void sub_00000001410922B0(void*);   // 0x00000001410922B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141092660
void* sub_0000000141092660(Object_141092660* pArg1)
{
    sub_0000000141091AB0(&pArg1->n00);
    sub_00000001410922B0(&pArg1->n38);
    pArg1->nF8 = 0;
    return pArg1;
}
