// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D057D0;
struct Object_143D057D0_1;
struct Object_143D057D0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143D057D0_1
{
    char _unk0x00[0x8];
    Object_143D057D0* p08;              // 0x08
};


// 0x0000000143D057D0
unsigned char sub_0000000143D057D0(Object_143D057D0_1* pArg1)
{
    unsigned char nLocal1 = 0;
    nLocal1 = (unsigned char)((bool (*)(void*))pArg1->p08->p20)(&pArg1->p08);
    return (unsigned char)nLocal1;
}
