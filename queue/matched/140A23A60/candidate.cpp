// The code of 0x00000001409CB920 with other addresses and constants; the names are placeholders.
struct Object_140A23A60;
struct Object_140A23A60_1;
struct Object_140A23A60
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140A23A60_1
{
    void* _unk0x00[0x7D];
};

void sub_0000000140A14990(void*, void*, unsigned char);   // 0x0000000140A14990
void sub_0000000140A15C20(void*, void*, void*, unsigned char);   // 0x0000000140A15C20
void sub_0000000140A219E0(void*);   // 0x0000000140A219E0

// 0x0000000140A23A60
void sub_0000000140A23A60(Object_140A23A60* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140A15C20(pArg1->p00, (Object_140A23A60_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140A14990(pArg1->p00, (Object_140A23A60_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140A219E0(pArg1);
}
