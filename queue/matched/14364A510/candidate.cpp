// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14364A510;
struct Object_14364A510_1;
struct Object_14364A510
{
    char _unk0x00[0x8];
    Object_14364A510_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_14364A510_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};


// 0x000000014364A510
void sub_000000014364A510(Object_14364A510* pArg1)
{
    pArg1->p10 = pArg1->p08;
    unsigned long long nLocal1 = (unsigned long long)(&pArg1->p08->n01);
    if (!nLocal1)
    {
        ++nLocal1;
    }
    pArg1->p08 = (Object_14364A510_1*)nLocal1;
}
