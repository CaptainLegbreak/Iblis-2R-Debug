// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_1403E2F70;
struct Object_1403E2F70_1;
struct Object_1403E2F70
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403E2F70_1
{
    void* _unk0x00[7];
};

void sub_00000001403D1820(void*, void*, unsigned char);   // 0x00000001403D1820
void sub_00000001403E2E60(void*);   // 0x00000001403E2E60

// 0x00000001403E2F70
void sub_00000001403E2F70(Object_1403E2F70* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403D1820(pArg1->p00, (Object_1403E2F70_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001403E2E60(pArg1);
}
