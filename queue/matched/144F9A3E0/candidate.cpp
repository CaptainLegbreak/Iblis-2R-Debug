// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F6A590;
struct compiler_common;
struct sljit_compiler;
struct Object_144F9A3E0;
struct Object_144F9A3E0_1;
struct Object_144F9A3E0_2;
struct Object_144F9A3E0_3;
struct Object_144F9A3E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x50];
    int n58;                            // 0x58
};
struct Object_144F9A3E0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_144F9A3E0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};
struct Object_144F9A3E0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000144F6A540(void*);   // 0x0000000144F6A540
void* sub_0000000144F6A590(Object_144F6A590*, int);   // 0x0000000144F6A590
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
void sub_0000000144F79830(compiler_common*, int);   // 0x0000000144F79830

// 0x0000000144F9A3E0
void* sub_0000000144F9A3E0(Object_144F9A3E0* pArg1, Object_144F9A3E0_1* pArg2, Object_144F9A3E0_3* pArg3)
{
    void* pLocal2 = pArg1->p00;
    unsigned char nLocal3 = pArg2->n00;
    unsigned long long nLocal1 = (unsigned long long)(&pArg2->n01);
    if (nLocal3 == 151 || nLocal3 == 153 || nLocal3 == 155)
    {
        nLocal1 += (long long)(((unsigned char*)pArg2)[1] + 2);
    }
    do
    {
        Object_144F9A3E0_2* pLocal4 = (Object_144F9A3E0_2*)sub_0000000144F6A590((Object_144F6A590*)pLocal2, 40);
        if (sub_0000000144F6A540(pLocal2))
        {
            return 0;
        }
        memset(pLocal4, 0, 40);
        pLocal4->p00 = pArg3->p10;
        pLocal4->p20 = pArg2;
        pArg3->p10 = pLocal4;
    } while (false);
    if (nLocal3 == 152)
    {
        sub_0000000144F79830((compiler_common*)pArg1, 1);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 32, 130, 0, 13, 0);
        return (void*)nLocal1;
    }
    if (nLocal3 == 151 || nLocal3 == 155)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 32, 1, 0, 9, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 32, 3, 0, 64, (long long)(&pArg2->n02));
        sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 32, 142, (long long)pArg1->n58, 3, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 32, 129, 48, 3, 0);
    }
    return (void*)nLocal1;
}
