// The code of 0x00000001409CB920 with other addresses and constants; the names are placeholders.
struct Object_1409CB7E0;
struct Object_1409CB7E0_1;
struct Object_1409CB7E0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409CB7E0_1
{
    void* _unk0x00[32];
};

void sub_000000014093F190(void*, void*, unsigned char);   // 0x000000014093F190
void sub_00000001409BF890(void*, void*, void*, unsigned char);   // 0x00000001409BF890
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014094FDD0(void*);   // 0x000000014094FDD0

// 0x00000001409CB7E0
void sub_00000001409CB7E0(Object_1409CB7E0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF890(pArg1->p00, (Object_1409CB7E0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F190(pArg1->p00, (Object_1409CB7E0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FDD0(pArg1);
}
