// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F0F70;
struct Object_1443F0F70_1;
struct Object_1443F0F70
{
    char _unk0x00[0x1168];
    void* p1168;                        // 0x1168
};
struct Object_1443F0F70_1
{
    char _unk0x00[0x7AF];
    unsigned char a7AF[1];
};

int sub_00000001443F0EE0(void*);   // 0x00000001443F0EE0

// 0x00000001443F0F70
unsigned char sub_00000001443F0F70(Object_1443F0F70* pArg1, void* pArg2)
{
    Object_1443F0F70_1* pLocal1 = (Object_1443F0F70_1*)pArg1->p1168;
    return (unsigned char)pLocal1->a7AF[sub_00000001443F0EE0(pArg2)];
}
