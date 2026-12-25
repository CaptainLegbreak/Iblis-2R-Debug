// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_14047C180;
struct Object_14047C180_1;
struct Object_14047C180
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14047C180_1
{
    void* _unk0x00[33];
};

void sub_0000000140471D70(void*, void*, unsigned char);   // 0x0000000140471D70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014047C070(void*);   // 0x000000014047C070

// 0x000000014047C180
void sub_000000014047C180(Object_14047C180* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140471D70(pArg1->p00, (Object_14047C180_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014047C070(pArg1);
}
