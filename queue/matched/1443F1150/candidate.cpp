// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F1150;
struct Object_1443F1150_1;
struct Object_1443F1150
{
    char _unk0x00[0x1168];
    void* p1168;                        // 0x1168
};
struct Object_1443F1150_1
{
    char _unk0x00[0x78B];
    unsigned char a78B[1];
};

int sub_00000001443F0FC0(void*);   // 0x00000001443F0FC0

// 0x00000001443F1150
unsigned char sub_00000001443F1150(Object_1443F1150* pArg1, void* pArg2)
{
    Object_1443F1150_1* pLocal1 = (Object_1443F1150_1*)pArg1->p1168;
    return (unsigned char)pLocal1->a78B[sub_00000001443F0FC0(pArg2)];
}
