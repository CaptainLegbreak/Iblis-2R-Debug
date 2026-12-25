// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F1600_1;
struct Object_1442C41D0;
struct Object_1442C41D0_1;
struct Object_1442C41D0_2;
struct Object_1442C41D0_3;
struct Object_1442C41D0
{
    void* _unk0x00[16];
};
struct Object_1442C41D0_1
{
    void* _unk0x00[3];
};
struct Object_1442C41D0_2
{
    char _unk0x00[0x4];
    char n04;                           // 0x04
};
struct Object_1442C41D0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

extern Object_1443F1600_1 g_0000000148A32B80[];   // 0x0000000148A32B80
void sub_00000001442C3A50(void*, int, unsigned char, void*, int, int);   // 0x00000001442C3A50
int sub_00000001443C73F0(void*, int, void*, int, int, unsigned char, void*, int);   // 0x00000001443C73F0

// 0x00000001442C41D0
int sub_00000001442C41D0(void* pArg1, void* pArg2, Object_1442C41D0_2* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
    Object_1442C41D0_3* pLocal2 = (Object_1442C41D0_3*)(&((Object_1442C41D0*)pArg1)[nArg4]);
    void* pLocal3 = (Object_1442C41D0_1*)g_0000000148A32B80 + (nArg7);
    int nLocal1 = sub_00000001443C73F0(pArg1, nArg4, pLocal3, nArg6, nArg5, nArg7, pArg2, pArg3->n04);
    if (nLocal1 > 0)
    {
        sub_00000001442C3A50(pArg1, nArg4, nArg7, &((char*)pLocal2->p10)[(nArg5 << 2) * pLocal2->n18 + nArg6 * 4], pLocal2->n18, nLocal1);
    }
    return nLocal1;
}
