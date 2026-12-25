// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_1439A3FF0;
struct Object_1439A3FF0_1;
struct Object_1439A3FF0_2;
struct Object_1439A3FF0_3;
struct Object_1439A3FF0_4;
struct Object_1439A3FF0
{
    long long _unk0x00[5];
};
struct Object_1439A3FF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1439A3FF0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1439A3FF0_3
{
    void* p00;                          // 0x00
};
struct Object_1439A3FF0_4
{
    unsigned char n00;                  // 0x00
};
struct Interface_1439A3FF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_00000001439347A0(void*, void*);   // 0x00000001439347A0
void* sub_0000000143935510(void*, void*);   // 0x0000000143935510
void* sub_00000001439375D0(void*);   // 0x00000001439375D0
void sub_0000000143945960(char const*);   // 0x0000000143945960
void* sub_00000001439847D0(void*);   // 0x00000001439847D0
void* sub_0000000143984810(void*);   // 0x0000000143984810
void* sub_00000001439A8EE0(void*, void*);   // 0x00000001439A8EE0
void* sub_00000001439A8FE0(void*, void*);   // 0x00000001439A8FE0

// 0x00000001439A3FF0
void* sub_00000001439A3FF0(Object_1439A3FF0_1* pArg1, void* pArg2)
{
    void* pLocal1 = ((Interface_1439A3FF0*)pArg2)->vf2();
    if (pLocal1 == (void*)-1)
    {
        Object_1439A3FF0 tLocal2;
        String_00000001407529B0(&tLocal2, (void*)"Cannot determine current file position (%T).");
        sub_0000000143945960((char const*)(&tLocal2));
        sub_0000000140886B70((Object_140886B70*)(&tLocal2));
    }
    unsigned int nLocal3 = 0;
    for (; (void*)(unsigned long long)nLocal3 < sub_00000001439847D0(&pArg1->n10); ++nLocal3)
    {
        unsigned int nLocal4 = 0;
        for (; (void*)(unsigned long long)nLocal4 < sub_0000000143984810(sub_00000001439A8EE0(&pArg1->n10, (void*)(unsigned long long)nLocal3)); ++nLocal4)
        {
            unsigned int nLocal5 = 0;
            for (; (void*)(unsigned long long)nLocal5 < sub_00000001439375D0(sub_00000001439A8FE0(sub_00000001439A8EE0(&pArg1->n10, (void*)(unsigned long long)nLocal3), &((Object_1439A3FF0_2*)((unsigned long long)nLocal4))->n00)); ++nLocal5)
            {
                sub_00000001439347A0(pArg2, ((Object_1439A3FF0_3*)sub_0000000143935510(sub_00000001439A8FE0(sub_00000001439A8EE0(&pArg1->n10, (void*)(unsigned long long)nLocal3), &((Object_1439A3FF0_2*)((unsigned long long)nLocal4))->n00), &((Object_1439A3FF0_4*)((unsigned long long)nLocal5))->n00))->p00);
            }
        }
    }
    return pLocal1;
}
