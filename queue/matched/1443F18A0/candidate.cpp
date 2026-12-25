// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F18A0;
struct Object_1443F18A0_1;
struct Object_1443F18A0_2;
struct Object_1443F18A0_3;
struct Object_1443F18A0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
};
struct Object_1443F18A0_1
{
    char _unk0x00[0x4578];
    Object_1443F18A0_2* p4578;          // 0x4578
};
struct Object_1443F18A0_3
{
    long long _unk0x00[26];
};
struct Object_1443F18A0_2
{
    char _unk0x00[0x70];
    Object_1443F18A0_3 a70[1];
};

int sub_00000001443F1830(void*, int);   // 0x00000001443F1830

// 0x00000001443F18A0
void* sub_00000001443F18A0(Object_1443F18A0* pArg1, char nArg2)
{
    Object_1443F18A0_1* pLocal1 = (Object_1443F18A0_1*)(&pArg1->n28E10);
    int nLocal2 = sub_00000001443F1830(pArg1, nArg2);
    return nLocal2 != -1 ? &pLocal1->p4578->a70[nLocal2] : 0;
}
