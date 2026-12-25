// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_1403E2EC0;
struct Object_1403E2EC0_1;
struct Object_1403E2EC0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403E2EC0_1
{
    void* _unk0x00[0x78];
};

void sub_00000001403D1760(void*, void*, unsigned char);   // 0x00000001403D1760
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001403E2DA0(void*);   // 0x00000001403E2DA0

// 0x00000001403E2EC0
void sub_00000001403E2EC0(Object_1403E2EC0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403D1760(pArg1->p00, (Object_1403E2EC0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001403E2DA0(pArg1);
}
