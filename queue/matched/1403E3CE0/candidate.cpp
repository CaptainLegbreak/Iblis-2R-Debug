// The code of 0x00000001403C26C0 with other addresses and constants; the names are placeholders.
struct Object_1403E3CE0;
struct Object_1403E3CE0_1;
struct Object_1403E3CE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403E3CE0_1
{
    void* _unk0x00[0x78];
};

void sub_00000001403D1760(void*, void*, unsigned char);   // 0x00000001403D1760
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001403D1D00(void*, void*, void*, unsigned char);   // 0x00000001403D1D00
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001403E2DA0(void*);   // 0x00000001403E2DA0

// 0x00000001403E3CE0
void sub_00000001403E3CE0(Object_1403E3CE0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403D1D00(pArg1->p00, (Object_1403E3CE0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001403D1760(pArg1->p00, (Object_1403E3CE0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001403E2DA0(pArg1);
}
