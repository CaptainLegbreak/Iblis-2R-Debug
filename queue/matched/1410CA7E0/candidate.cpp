// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410CA7E0;
struct Object_1410CA7E0_1;
struct Object_1410CA7E0_2;
struct Object_1410CA7E0
{
    Object_1410CA7E0_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1410CA7E0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1410CA7E0_2
{
    Object_1410CA7E0_1* p00;            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014035C5D0(void*);   // 0x000000014035C5D0
void* sub_00000001410C3D10(void*, void*);   // 0x00000001410C3D10
void* sub_00000001410E2070(void*);   // 0x00000001410E2070

// 0x00000001410CA7E0
void sub_00000001410CA7E0(Object_1410CA7E0* pArg1, void* pArg2)
{
    sub_000000014035C5D0(pArg1);
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p00->p00->p08;
    void* pLocal3 = ((void* (*)(void*, int, int))pLocal2)(pLocal1, 568, 8);
    void* pLocal4 = sub_0000000140335550((void*)568, pLocal3);
    void* pLocal5 = sub_00000001410E2070(pArg2);
    pArg1->p08 = sub_00000001410C3D10(pLocal4, pLocal5);
}
