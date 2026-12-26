// iblis: eh:sc

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A49790;
struct Object_145A49790_1;
struct Object_145A49790_2;
struct Object_145A49790_3;
struct Object_145A49790_4;
struct Object_145A49790_5;
struct Object_145A49790
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_145A49790_1
{
    void* p00;                          // 0x00
};
struct Object_145A49790_2
{
    void* p00;                          // 0x00
};
struct Object_145A49790_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_145A49790_5
{
    void* _unk0x00[1];
};
struct Object_145A49790_4
{
    char _unk0x00[0x8];
    Object_145A49790_5 a08[1];
};

void* sub_0000000145A4AC40(void*);   // 0x0000000145A4AC40
void sub_0000000145A4AE40(void*, void*, void*);   // 0x0000000145A4AE40
void* sub_0000000145A4B8C0(void*);   // 0x0000000145A4B8C0
void* sub_0000000145A4E1A0(void*, void*);   // 0x0000000145A4E1A0
void sub_0000000145A4E320(void*, void*, void*, void*);   // 0x0000000145A4E320
void* sub_0000000145A4F230(void*);   // 0x0000000145A4F230
void sub_0000000145A4FFE0(void*, void*, void*, void*);   // 0x0000000145A4FFE0
void sub_0000000145A50120(void*, void*, void*, void*);   // 0x0000000145A50120
void sub_0000000145A50340();   // 0x0000000145A50340
void* sub_0000000145A50380(void*, void*);   // 0x0000000145A50380
void* sub_0000000145A50CD0(void*);   // 0x0000000145A50CD0

void sub_0000000145A4E7E0(void*, void*, void*);   // 0x0000000145A4E7E0
void sub_0000000145A50710(void*, void*, unsigned long long);   // 0x0000000145A50710

// 0x0000000145A49790
void* sub_0000000145A49790(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000145A4F230(pArg1);
    Object_145A49790* pLocal2 = (Object_145A49790*)pArg1;
    Object_145A49790_1* pLocal3 = (Object_145A49790_1*)(&pLocal2->n08);
    Object_145A49790_2* pLocal4 = (Object_145A49790_2*)(&pLocal2->n10);
    unsigned long long nLocal5 = (long long)((char*)pArg2 - (char*)pLocal3->p00) >> 3;
    Object_145A49790_3* pLocal6 = (Object_145A49790_3*)((long long)((char*)pLocal4->p00 - (char*)pLocal3->p00) >> 3);
    if (pLocal6 == sub_0000000145A50CD0(pArg1))
    {
        sub_0000000145A50340();
    }
    unsigned long long nLocal7 = (unsigned long long)(&pLocal6->n01);
    void* pLocal8 = sub_0000000145A4E1A0(pArg1, (void*)nLocal7);
    Object_145A49790_4* pLocal9 = (Object_145A49790_4*)sub_0000000145A50380(pLocal1, pLocal8);
    void* pLocal10 = &pLocal9->a08[nLocal5];
    void* pLocal11 = pLocal10;
    try
    {
        sub_0000000145A4AE40(pLocal1, sub_0000000145A4AC40((void**)pLocal9 + (nLocal5)), sub_0000000145A4B8C0(pArg3));
        pLocal11 = (void**)pLocal9 + (nLocal5);
        if (pArg2 == pLocal4->p00)
        {
            sub_0000000145A50120(pArg1, pLocal3->p00, pLocal4->p00, pLocal9);
        }
        else
        {
            sub_0000000145A4FFE0(pArg1, pLocal3->p00, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000145A4FFE0(pArg1, pArg2, pLocal4->p00, &pLocal9->a08[nLocal5]);
        }
    }
    catch (...)
    {
        sub_0000000145A4E7E0(pArg1, pLocal11, pLocal10);
        sub_0000000145A50710(pLocal1, pLocal9, (unsigned long long)pLocal8);
        throw;
    }
    sub_0000000145A4E320(pArg1, pLocal9, (void*)nLocal7, pLocal8);
    return (void**)pLocal9 + (nLocal5);
}
