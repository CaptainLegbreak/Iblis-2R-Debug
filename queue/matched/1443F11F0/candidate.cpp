// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F11F0;
struct Object_1443F11F0_1;
struct Object_1443F11F0
{
    char _unk0x00[0x79E];
    unsigned char a79E[1];
};
struct Object_1443F11F0_1
{
    char _unk0x00[0x1168];
    Object_1443F11F0* p1168;            // 0x1168
};

int sub_00000001443EEEF0(void*, void*);   // 0x00000001443EEEF0

// 0x00000001443F11F0
unsigned char sub_00000001443F11F0(Object_1443F11F0_1* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001443EEEF0(pArg1, pArg2);
    return (unsigned char)pArg1->p1168->a79E[nLocal1];
}
