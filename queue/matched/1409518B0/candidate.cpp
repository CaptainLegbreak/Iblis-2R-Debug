// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_1409518B0;
struct Object_1409518B0_1;
struct Object_1409518B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409518B0_1
{
    int _unk0x00[11];
};

void sub_000000014093F170(void*, void*, unsigned char);   // 0x000000014093F170
void sub_000000014094FD70(void*);   // 0x000000014094FD70
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001409518B0
void sub_00000001409518B0(Object_1409518B0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F170(pArg1->p00, (Object_1409518B0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094FD70(pArg1);
}
