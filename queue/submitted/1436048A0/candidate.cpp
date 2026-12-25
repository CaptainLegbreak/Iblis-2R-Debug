// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143607F80_1;
struct Object_143607F80_2;
struct Object_143607F80_4;
struct Object_1436086E0;
struct Object_1436048A0;
struct Object_1436048A0_1;
struct Object_1436048A0_2;
struct Object_1436048A0_3;
struct Object_1436048A0_4;
struct Object_1436048A0_5;
struct Object_1436048A0
{
    unsigned char n00;                  // 0x00
};
struct Object_1436048A0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x9F];
    unsigned char n148;                 // 0x148
};
struct Object_1436048A0_2
{
    char _unk0x00[0x8];
    Object_1436048A0_3* p08;            // 0x08
};
struct Object_1436048A0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1436048A0_4
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1436048A0_5
{
    int n00;                            // 0x00
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
bool casGetAsyncOpType(long long);   // 0x00000001435F0BD0
// iblis: differs the caller compares one byte
bool sub_0000000143602ED0(void*);   // 0x0000000143602ED0
int sub_0000000143607F80(Object_143607F80_2*, long long, Object_143607F80_1*, Object_143607F80_4*);   // 0x0000000143607F80
int sub_00000001436084D0(void*, void*, void*, void*);   // 0x00000001436084D0
void sub_00000001436086E0(Object_1436086E0*, void*);   // 0x00000001436086E0
void sub_000000014360A2B0(void*, void*);   // 0x000000014360A2B0
void sub_000000014360A460(void*, void*);   // 0x000000014360A460
void* sub_000000014360A880(void*, void*);   // 0x000000014360A880
void sub_000000014360E570(void*, void*);   // 0x000000014360E570
void sub_000000014360E5B0(void*, void*);   // 0x000000014360E5B0

// 0x00000001436048A0
int sub_00000001436048A0(Object_1436048A0_1* pArg1, void* pArg2, Object_1436048A0_5* pArg3, Object_1436048A0* pArg4)
{
    if (pArg4)
    {
        pArg4->n00 = 1;
    }
    int nLocal1 = 0;
    if ((E8)(unsigned char)(long long)casGetAsyncOpType((long long)pArg2) == (E8)1)
    {
        nLocal1 = sub_00000001436084D0(pArg1, pArg2, pArg3, pArg4);
    }
    else
    {
        nLocal1 = sub_0000000143607F80((Object_143607F80_2*)pArg1, (long long)pArg2, (Object_143607F80_1*)pArg3, (Object_143607F80_4*)pArg4);
    }
    if (nLocal1 == 10)
    {
        return nLocal1;
    }
    void* pLocal3;
    sub_00000001414BFE70(&pLocal3, &pArg1->n38);
    void* pLocal4 = &pArg1->n48;
    Object_1436048A0_2* pLocal5 = (Object_1436048A0_2*)sub_000000014360A880(pLocal4, &pArg2);
    if (!pLocal5)
    {
        int nLocal2 = 10;
        sub_00000001414C3850(&pLocal3);
        return nLocal2;
    }
    if (sub_0000000143520F50(&pLocal5->p08->n08, (void*)""))
    {
        void* pLocal6 = &pArg1->n78;
        sub_000000014360A460(pLocal6, &pLocal5->p08->n08);
    }
    if (sub_0000000143602ED0(pLocal5->p08->p00))
    {
        Object_1436048A0_4* pLocal7 = (Object_1436048A0_4*)pLocal5->p08;
        nLocal1 = pLocal7->n28;
        pArg3->n00 = pLocal7->n2C;
        void* pLocal8 = pArg1->p00;
        sub_000000014360A2B0(pLocal8, pLocal7);
    }
    else
    {
        if ((E8)casGetAsyncOpType((long long)pArg2) == E8())
        {
            void* pLocal9 = pLocal5->p08;
            void* pLocal10 = &pArg1->nA8;
            sub_000000014360E570(pLocal10, pLocal9);
        }
        else
        {
            if ((E8)(unsigned char)(long long)casGetAsyncOpType((long long)pArg2) == (E8)1)
            {
                void* pLocal11 = &pArg1->n148;
                sub_000000014360E5B0(pLocal11, pLocal5->p08);
            }
        }
    }
    sub_00000001436086E0((Object_1436086E0*)pArg1, pArg2);
    sub_00000001414C3850(&pLocal3);
    return nLocal1;
}
