// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414B5CA0;
struct Object_1414B5CA0_1;
struct Object_1414B5CA0_2;
struct Object_1414B5CA0
{
    void* p00;                          // 0x00
};
struct Object_1414B5CA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};
struct Object_1414B5CA0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001414B7D20(void*);   // 0x00000001414B7D20
void* sub_00000001414B8F10(void*);   // 0x00000001414B8F10
void sub_00000001414BB7F0(void*, unsigned char);   // 0x00000001414BB7F0

// 0x00000001414B5CA0
void sub_00000001414B5CA0(Object_1414B5CA0_1* pArg1, unsigned char nArg2)
{
    if (((Object_1414B5CA0*)sub_00000001414B7D20(&pArg1->n00))->p00 == pArg1->p18)
    {
        sub_00000001414BB7F0(pArg1, ((Object_1414B5CA0_2*)sub_00000001414B8F10(&nArg2))->n00);
    }
}
