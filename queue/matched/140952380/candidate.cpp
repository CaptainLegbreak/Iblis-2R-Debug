// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140952380;
struct Object_140952380_1;
struct Object_140952380
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140952380_1
{
    int _unk0x00[15];
};

void sub_000000014093F590(void*, void*, unsigned char);   // 0x000000014093F590
void sub_0000000140950910(void*);   // 0x0000000140950910
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140952380
void sub_0000000140952380(Object_140952380* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F590(pArg1->p00, (Object_140952380_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140950910(pArg1);
}
