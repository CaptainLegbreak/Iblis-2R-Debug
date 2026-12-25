// The code of 0x000000014054BCC0 with other addresses and constants; the names are placeholders.
struct Object_1403E4850;
struct Object_1403E4850_1;
struct Object_1403E4850_2;
struct Object_1403E4850_2
{
    Object_1403E4850_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1403E4850_1
{
    char _unk0x00[0x3C0];
};
struct Object_1403E4850
{
    char _unk0x00[0x3C0];
    unsigned char n10;                      // 0x3C0
};

void sub_00000001403D1760(void*, void*, unsigned char);   // 0x00000001403D1760
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403D25B0(void*, void*, void*);   // 0x00000001403D25B0

// 0x00000001403E4850
void* sub_00000001403E4850(Object_1403E4850_2* pArg1, Object_1403E4850* pArg2)
{
    Object_1403E4850* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001403D25B0(&pLocal1->n10, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001403D1760(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
