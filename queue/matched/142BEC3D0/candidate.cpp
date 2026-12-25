// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BEC3D0;
struct Object_142BEC3D0_1;
struct Object_142BEC3D0
{
    char _unk0x00[0x8];
    Object_142BEC3D0_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_142BEC3D0_1
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
};

void* sub_00000001410D18B0(void*);   // 0x00000001410D18B0
void sub_0000000142C11EA0(void*, void*, void*);   // 0x0000000142C11EA0
void* sub_0000000142C36BC0(void*);   // 0x0000000142C36BC0

// 0x0000000142BEC3D0
void sub_0000000142BEC3D0(Object_142BEC3D0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142C36BC0(pArg2);
    void* pLocal2 = sub_00000001410D18B0(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_0000000142C11EA0(pLocal3, pLocal2, pLocal1);
    pArg1->p08 = (Object_142BEC3D0_1*)(&pArg1->p08->n8C);
}
