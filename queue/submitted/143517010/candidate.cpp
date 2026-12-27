// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143517190_1;
struct Object_143517660;
struct Object_143517010;
struct Object_143517010_1;
struct Object_143517010_2;
struct Object_143517010
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    unsigned char n38;                  // 0x38
};
struct Object_143517010_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};
struct Object_143517010_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_143517010
{
    virtual void vf0();
    virtual void vf1(void*, void*, void*, void*);
};

void sub_0000000143517190(Object_143517190_1*, long long);   // 0x0000000143517190
bool sub_0000000143517390(void*, void*);   // 0x0000000143517390
// iblis: differs the types here are placeholders, and the code is the same
namespace IOAlignUnit {
void DumpCacheState(Object_143517660*);   // 0x0000000143517660
}
void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void* sub_0000000143519730(void*);   // 0x0000000143519730
void* sub_0000000143519E20(void*);   // 0x0000000143519E20

// 0x0000000143517010
void* sub_0000000143517010(Object_143517010* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000143519E20(&pArg1->n38);
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < pLocal1; ++nLocal2)
    {
        if (((Object_143517010_1*)sub_00000001435190A0(&pArg1->n38, (void*)nLocal2))->p00 == pArg2)
        {
            goto L_351711E;
        }
    }
    nLocal2 = (unsigned long long)((char*)pLocal1 - 1);
    sub_0000000143517390(pArg1, (void*)nLocal2);
    ((Object_143517010_1*)sub_00000001435190A0(&pArg1->n38, (void*)nLocal2))->p00 = pArg2;
    void* pLocal3 = sub_0000000143519730(pArg1);
    void* pLocal4;
    ((Interface_143517010*)pLocal3)->vf1(((Object_143517010_1*)sub_00000001435190A0(&pArg1->n38, (void*)nLocal2))->p10, pArg2, pArg1->p20, &pLocal4);
L_351711E:;
    sub_0000000143517190((Object_143517190_1*)pArg1, (long long)nLocal2);
    Object_143517010_2* pLocal5 = (Object_143517010_2*)(&((Object_143517010_1*)sub_00000001435190A0(&pArg1->n38, 0))->n08);
    pLocal5->n00 = (unsigned char)(pLocal5->n00 | nArg3);
    IOAlignUnit::DumpCacheState((Object_143517660*)pArg1);
    return ((Object_143517010_1*)sub_00000001435190A0(&pArg1->n38, 0))->p10;
}
