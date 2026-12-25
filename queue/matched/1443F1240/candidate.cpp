// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F1240;
struct Object_1443F1240_1;
struct Object_1443F1240_2;
struct Object_1443F1240
{
    char _unk0x00[0x1168];
    void* p1168;                        // 0x1168
};
struct Object_1443F1240_2
{
    char _unk0x00[0x2];
};
struct Object_1443F1240_1
{
    char _unk0x00[0x794];
    Object_1443F1240_2 a794[1];
};

int sub_00000001443EF5A0(void*);   // 0x00000001443EF5A0

// 0x00000001443F1240
unsigned char sub_00000001443F1240(Object_1443F1240* pArg1, void* pArg2)
{
    Object_1443F1240_1* pLocal1 = (Object_1443F1240_1*)pArg1->p1168;
    return (unsigned char)((unsigned char*)(&pLocal1->a794[sub_00000001443EF5A0(pArg2)]))[0];
}
