// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1411DFE30)(void*, void*);
struct Object_1411DFE30;
struct Object_1411DFE30_1;
struct Object_1411DFE30_2;
struct Object_1411DFE30_3;
struct Object_1411DFE30_3
{
    void* _unk0x00[5];
};
struct Object_1411DFE30_2
{
    char _unk0x00[0x18];
    Fn_1411DFE30 p18;                       // 0x18
};
struct Object_1411DFE30_1
{
    void* _unk0x00[4];
};
struct Object_1411DFE30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

void* sub_00000001410875C0(void*);   // 0x00000001410875C0
void sub_0000000141094160(void*);   // 0x0000000141094160
void* sub_000000014109A8E0(void*);   // 0x000000014109A8E0
// iblis: differs its verified types are not declared in this unit
void sub_000000014109D010(void*, void*);   // 0x000000014109D010
void* sub_00000001412428D0(void*, void*);   // 0x00000001412428D0
void* sub_000000014128C160(void*);   // 0x000000014128C160
void* sub_000000014129FC70(void*, void*);   // 0x000000014129FC70
void* sub_00000001413FCD00();   // 0x00000001413FCD00

// 0x00000001411DFE30
unsigned char sub_00000001411DFE30(Object_1411DFE30* pArg1)
{
    if (sub_000000014128C160(pArg1))
        return 1;
    else if (pArg1->p20)
    {
        void* pLocal1 = pArg1->p20;
        Object_1411DFE30_1 tLocal2;
        void* pLocal3 = sub_000000014129FC70(&tLocal2, sub_00000001413FCD00());
        Object_1411DFE30_2* pLocal4 = (Object_1411DFE30_2*)sub_00000001412428D0(pLocal3, pLocal1);
        if (pLocal4)
        {
            Object_1411DFE30_3 tLocal5;
            pLocal4->p18(&tLocal5, sub_000000014109A8E0(sub_00000001410875C0(&pArg1->n00)));
            sub_000000014109D010(&tLocal5, pArg1);
            unsigned char nLocal6 = 1;
            sub_0000000141094160(&tLocal5);
            return nLocal6;
        }
    }
    return 0;
}
