// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B99F20;
struct Object_140B99F20_1;
struct Object_140B99F20
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140B99F20_1
{
    Object_140B99F20* p00;              // 0x00
};

int sub_0000000140C7D6F0(int);   // 0x0000000140C7D6F0
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80

// 0x0000000140B99F20
void sub_0000000140B99F20(int nArg1)
{
    sub_0000000140C7D6F0(nArg1);
    Object_140B99F20_1* pLocal1 = (Object_140B99F20_1*)sub_0000000140FC3E80();
    void* pLocal2 = pLocal1->p00->p30;
    ((void (*)(void*, int))pLocal2)(pLocal1, nArg1);
}
