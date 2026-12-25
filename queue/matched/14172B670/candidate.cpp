// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14172B670;
struct Object_14172B670_1;
struct Object_14172B670_2;
struct Object_14172B670
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14172B670_1
{
    Object_14172B670_2* p00;            // 0x00
};
struct Object_14172B670_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_00000001411D62E0(void*);   // 0x00000001411D62E0
void* sub_00000001413B7A90(void*);   // 0x00000001413B7A90
void sub_00000001413BB5D0(void*, void*, void*);   // 0x00000001413BB5D0
void* sub_00000001417443B0(void*, void*);   // 0x00000001417443B0

// 0x000000014172B670
void* sub_000000014172B670(void* pArg1)
{
    Object_14172B670* pLocal2 = (Object_14172B670*)pArg1;
    Object_14172B670_1* pLocal3 = (Object_14172B670_1*)(&pLocal2->n10);
    void* pLocal4 = sub_00000001411D62E0(pLocal3->p00);
    void* pLocal5 = sub_00000001413B7A90(pArg1);
    sub_00000001417443B0(pLocal5, pLocal4);
    sub_00000001413BB5D0(pArg1, pLocal3->p00, pLocal3->p00);
    void* pLocal1 = pLocal3->p00;
    pLocal3->p00 = (Object_14172B670_2*)(&pLocal3->p00->n20);
    return pLocal1;
}
