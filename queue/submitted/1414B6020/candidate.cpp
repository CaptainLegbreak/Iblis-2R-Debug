// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414B6020;
struct Object_1414B6020_1;
struct Object_1414B6020_2;
struct Object_1414B6020
{
    void* p00;                          // 0x00
};
struct Object_1414B6020_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
};
struct Object_1414B6020_2
{
    void* p00;                          // 0x00
};

void* sub_00000001414B7D20(void*);   // 0x00000001414B7D20
void* sub_00000001414B8F40(void*);   // 0x00000001414B8F40
void sub_00000001414BB9D0(void*, void*);   // 0x00000001414BB9D0

// 0x00000001414B6020
void sub_00000001414B6020(Object_1414B6020_1* pArg1, void* pArg2)
{
    if (((Object_1414B6020*)sub_00000001414B7D20(&pArg1->n00))->p00 == pArg1->p20)
    {
        sub_00000001414BB9D0(pArg1, ((Object_1414B6020_2*)sub_00000001414B8F40(&pArg2))->p00);
    }
}
