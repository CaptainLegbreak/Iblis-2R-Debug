// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140A21C20;
struct Object_140A21C20_1;
struct Object_140A21C20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140A21C20_1
{
    int _unk0x00[0x1BE];
};

void sub_0000000140A14910(void*, void*, unsigned char);   // 0x0000000140A14910
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140A21920(void*);   // 0x0000000140A21920

// 0x0000000140A21C20
void sub_0000000140A21C20(Object_140A21C20* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140A14910(pArg1->p00, (Object_140A21C20_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140A21920(pArg1);
}
