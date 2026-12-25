// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412AB270;
struct Object_1412AB270
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
};

void sub_0000000141183300(void*);   // 0x0000000141183300
void* sub_00000001411834A0(void*);   // 0x00000001411834A0

// 0x00000001412AB270
void* sub_00000001412AB270(Object_1412AB270* pArg1)
{
    sub_00000001411834A0(&pArg1->n00);
    sub_0000000141183300(&pArg1->n18);
    pArg1->p20 = 0;
    return pArg1;
}
