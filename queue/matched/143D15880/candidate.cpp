// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D15880;
struct Object_143D15880_1;
struct Object_143D15880
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143D15880_1
{
    char _unk0x00[0x18];
    Object_143D15880* p18;              // 0x18
};


// 0x0000000143D15880
unsigned char sub_0000000143D15880(Object_143D15880_1* pArg1)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & ((bool (*)(void*))pArg1->p18->p20)(&pArg1->p18));
    return (unsigned char)nLocal1;
}
