// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_140335A80;
struct Object_140335A80_1;
struct Object_140335A80
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140335A80_1
{
    void* _unk0x00[5];
};

void sub_0000000140335130(void*, void*, unsigned char);   // 0x0000000140335130
void sub_0000000140335A20(void*);   // 0x0000000140335A20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140335A80
void sub_0000000140335A80(Object_140335A80* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140335130(pArg1->p00, (Object_140335A80_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140335A20(pArg1);
}
