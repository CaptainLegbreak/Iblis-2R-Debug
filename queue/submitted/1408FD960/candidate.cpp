// The code of 0x00000001408F9370 with other addresses and constants; the names are placeholders.
struct Object_1408FD960;
struct Object_1408FD960_1;
struct Object_1408FD960
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1408FD960_1
{
    void* _unk0x00[40];
};

void sub_00000001408F81A0(void*, void*, unsigned char);   // 0x00000001408F81A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001408FB960(void*, void*, void*, unsigned char);   // 0x00000001408FB960
void sub_00000001408F9090(void*);   // 0x00000001408F9090

// 0x00000001408FD960
void sub_00000001408FD960(Object_1408FD960* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001408FB960(pArg1->p00, (Object_1408FD960_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001408F81A0(pArg1->p00, (Object_1408FD960_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001408F9090(pArg1);
}
