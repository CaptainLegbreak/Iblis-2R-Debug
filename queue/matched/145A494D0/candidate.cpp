// iblis: eh:sc

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A494D0;
struct Object_145A494D0_1;
struct Object_145A494D0_2;
struct Object_145A494D0_3;
struct Object_145A494D0_4;
struct Object_145A494D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_145A494D0_1
{
    void* p00;                          // 0x00
};
struct Object_145A494D0_2
{
    void* p00;                          // 0x00
};
struct Object_145A494D0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_145A494D0_4
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[5];
};

void* sub_0000000145A4AC50(void*);   // 0x0000000145A4AC50
void sub_0000000145A4AF00(void*, void*, void*);   // 0x0000000145A4AF00
void* sub_0000000145A4B8A0(void*);   // 0x0000000145A4B8A0
void* sub_0000000145A4E260(void*, void*);   // 0x0000000145A4E260
void sub_0000000145A4E470(void*, void*, void*, void*);   // 0x0000000145A4E470
void* sub_0000000145A4F290(void*);   // 0x0000000145A4F290
void sub_0000000145A50030(void*, void*, void*, void*);   // 0x0000000145A50030
void sub_0000000145A50190(void*, void*, void*, void*);   // 0x0000000145A50190
void sub_0000000145A50360();   // 0x0000000145A50360
void* sub_0000000145A503E0(void*, void*);   // 0x0000000145A503E0
void* sub_0000000145A50D30(void*);   // 0x0000000145A50D30

void sub_0000000145A4E830(void*, void*, void*);   // 0x0000000145A4E830
void sub_0000000145A50790(void*, void*, unsigned long long);   // 0x0000000145A50790

// 0x0000000145A494D0
void* sub_0000000145A494D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2 = sub_0000000145A4F290(pArg1);
    Object_145A494D0* pLocal3 = (Object_145A494D0*)pArg1;
    Object_145A494D0_1* pLocal4 = (Object_145A494D0_1*)(&pLocal3->n08);
    Object_145A494D0_2* pLocal5 = (Object_145A494D0_2*)(&pLocal3->n10);
    unsigned long long nLocal6 = (long long)((char*)pArg2 - (char*)pLocal4->p00) / 48;
    Object_145A494D0_3* pLocal7 = (Object_145A494D0_3*)((long long)((char*)pLocal5->p00 - (char*)pLocal4->p00) / 48);
    if (pLocal7 == sub_0000000145A50D30(pArg1))
    {
        sub_0000000145A50360();
    }
    unsigned long long nLocal8 = (unsigned long long)(&pLocal7->n01);
    void* pLocal9 = sub_0000000145A4E260(pArg1, (void*)nLocal8);
    void* pLocal1 = sub_0000000145A503E0(pLocal2, pLocal9);
    void* pLocal10 = &((Object_145A494D0_4*)pLocal1)[nLocal6] + 1;
    void* pLocal11 = pLocal10;
    try
    {
        sub_0000000145A4AF00(pLocal2, sub_0000000145A4AC50(&((Object_145A494D0_4*)pLocal1)[nLocal6].n00), sub_0000000145A4B8A0(pArg3));
        pLocal11 = &((Object_145A494D0_4*)pLocal1)[nLocal6].n00;
        if (pArg2 == pLocal5->p00)
        {
            sub_0000000145A50190(pArg1, pLocal4->p00, pLocal5->p00, pLocal1);
        }
        else
        {
            sub_0000000145A50030(pArg1, pLocal4->p00, pArg2, pLocal1);
            pLocal11 = pLocal1;
            sub_0000000145A50030(pArg1, pArg2, pLocal5->p00, &((Object_145A494D0_4*)pLocal1)[nLocal6] + 1);
        }
    }
    catch (...)
    {
        sub_0000000145A4E830(pArg1, pLocal11, pLocal10);
        sub_0000000145A50790(pLocal2, pLocal1, (unsigned long long)pLocal9);
        throw;
    }
    sub_0000000145A4E470(pArg1, pLocal1, (void*)nLocal8, pLocal9);
    return &((Object_145A494D0_4*)pLocal1)[nLocal6].n00;
}
