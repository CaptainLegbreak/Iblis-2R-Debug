// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CB6F0;
struct Object_1414CB6F0_1;
struct Object_1414CB6F0;
struct Object_1414CB6F0_3;
struct Object_1414CB6F0
{
    void* _unk0x00[3];
};
struct Object_1414CB6F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1414CB6F0_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void sub_00000001414C6AF0(void*, void*);   // 0x00000001414C6AF0
void* sub_00000001414CBDB0(void*);   // 0x00000001414CBDB0

// 0x00000001414CB6F0
void sub_00000001414CB6F0(Object_1414CB6F0_1* pArg1, void* pArg2)
{
    Object_1414CB6F0 tLocal1;
    tLocal1 = *(Object_1414CB6F0*)sub_00000001414CBDB0(&pArg1->n08);
    sub_00000001414C6AF0(&tLocal1, ((Object_1414CB6F0_3*)sub_0000000140352180(pArg2))->p00);
}
