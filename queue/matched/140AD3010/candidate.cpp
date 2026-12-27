// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PathInfoStrc;
struct Object_140AD3010_1;
struct D2PathInfoStrc
{
    char _unk0x00[0x38];
    void* ptPath;                       // 0x38
};
struct Object_140AD3010_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
};

void sub_0000000140AD5DB0(void*);   // 0x0000000140AD5DB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140AD3010
void sub_0000000140AD3010(D2PathInfoStrc* pArg1)
{
    Object_140AD3010_1* pLocal1 = (Object_140AD3010_1*)pArg1->ptPath;
    pLocal1->n30 = 0;
    pLocal1->n34 = 0;
    sub_0000000140AD5DB0(pArg1);
}
