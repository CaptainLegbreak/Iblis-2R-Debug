// The code of 0x00000001409CB920 with other addresses and constants; the names are placeholders.
struct Object_140A23760;
struct Object_140A23760_1;
struct Object_140A23760
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140A23760_1
{
    void* _unk0x00[0xDF];
};

void sub_0000000140A14910(void*, void*, unsigned char);   // 0x0000000140A14910
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140A15950(void*, void*, void*, unsigned char);   // 0x0000000140A15950
void sub_0000000140A21920(void*);   // 0x0000000140A21920

// 0x0000000140A23760
void sub_0000000140A23760(Object_140A23760* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140A15950(pArg1->p00, (Object_140A23760_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140A14910(pArg1->p00, (Object_140A23760_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140A21920(pArg1);
}
