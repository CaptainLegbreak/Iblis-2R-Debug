// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143DAAA10;
struct Object_143DAAA10
{
    char _unk0x00[0x50CAA0];
    unsigned char n50CAA0;              // 0x50CAA0
    char _unk0x50CAA1[0x15B];
    unsigned char n50CBFC;              // 0x50CBFC
};
struct Interface_143DAAA10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0

// 0x0000000143DAAA10
void sub_0000000143DAAA10(Object_143DAAA10* pArg1)
{
    sub_000000014033ABD0(&pArg1->n50CBFC, 0);
    ((Interface_143DAAA10*)(&pArg1->n50CAA0))->vf3();
}
