// The code of 0x0000000140951900 with other addresses and constants; the names are placeholders.
struct Object_1408F9150;
struct Object_1408F9150_1;
struct Object_1408F9150
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1408F9150_1
{
    void* _unk0x00[40];
};

void sub_00000001408F81A0(void*, void*, unsigned char);   // 0x00000001408F81A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001408F9090(void*);   // 0x00000001408F9090

// 0x00000001408F9150
void sub_00000001408F9150(Object_1408F9150* pArg1)
{
    unsigned char nLocal1;
    sub_00000001408F81A0(pArg1->p00, (Object_1408F9150_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001408F9090(pArg1);
}
