// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443EEC10_1;
struct Object_1443EEC10_2;
struct Object_1443F11A0;
struct Object_1443F11A0_1;
struct Object_1443F11A0
{
    char _unk0x00[0x1168];
    void* p1168;                        // 0x1168
};
struct Object_1443F11A0_1
{
    char _unk0x00[0x78F];
    unsigned char a78F[1];
};

int sub_00000001443EEC10(Object_1443EEC10_2*, Object_1443EEC10_1*);   // 0x00000001443EEC10

// 0x00000001443F11A0
unsigned char sub_00000001443F11A0(Object_1443F11A0* pArg1, void* pArg2)
{
    Object_1443F11A0_1* pLocal1 = (Object_1443F11A0_1*)pArg1->p1168;
    return (unsigned char)pLocal1->a78F[sub_00000001443EEC10((Object_1443EEC10_2*)pArg1, (Object_1443EEC10_1*)pArg2)];
}
