// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C3A50;
struct Object_1443F1600_1;
struct Object_1443F1600_2;
struct Object_1442C3ED0;
struct Object_1442C3ED0_1;
struct Object_1442C3ED0_2;
struct Object_1442C3ED0_3;
struct Object_1442C3ED0_4;
struct Object_1442C3ED0_5;
struct Object_1442C3ED0_6;
struct Object_1442C3ED0_7;
struct Object_1442C3ED0_8;
struct Object_1442C3ED0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x58];
    unsigned char n74;                  // 0x74
};
struct Object_1442C3ED0_1
{
    long long _unk0x00[16];
};
struct Object_1442C3ED0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    char n03;                           // 0x03
    char n04;                           // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
};
struct Object_1442C3ED0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_1442C3ED0_3
{
    char _unk0x00[0x14];
    Object_1442C3ED0_4 a14[1];
};
struct Object_1442C3ED0_5
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0xA8];
    int n258;                           // 0x258
};
struct Object_1442C3ED0_6
{
    long long _unk0x00[3];
};
struct Object_1442C3ED0_7
{
    long long _unk0x00[12];
};
struct Object_1442C3ED0_8
{
    long long _unk0x00[3];
};

extern Object_1443F1600_1 vp9_default_scan_orders[];   // 0x0000000148A32B80
extern Object_1443F1600_2 vp9_scan_orders[];   // 0x0000000148A32BE0
void sub_00000001442C3C60(void*, int, int, unsigned char, void*, int, int);   // 0x00000001442C3C60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001443C3A50(Object_1443C3A50*, int, unsigned char, unsigned char, void*, int, void*, int, int, int, int);   // 0x00000001443C3A50
int vp9_decode_block_tokens(void*, int, void*, int, int, unsigned char, void*, int);   // 0x00000001443C73F0
// iblis: differs the types here are placeholders, and the code is the same

extern int g_0000000148A31B10[];   // 0x0000000148A31B10

// 0x00000001442C3ED0
void sub_00000001442C3ED0(Object_1442C3ED0_5* pArg1, void* pArg2, Object_1442C3ED0_2* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
    Object_1442C3ED0* pLocal1 = (Object_1442C3ED0*)(&((Object_1442C3ED0_1*)pArg1)[nArg4]);
    int nLocal3;
    if (!nArg4)
    {
        nLocal3 = pArg3->n01;
    }
    else
    {
        nLocal3 = pArg3->n06;
    }
    unsigned char nLocal4 = *(unsigned char*)((char*)&nLocal3 + 0);
    void* pLocal5 = &((char*)pLocal1->p10)[(nArg5 << 2) * pLocal1->n18 + nArg6 * 4];
    if (pArg3->n00 < 3 && !nArg4)
    {
        nLocal4 = ((Object_1442C3ED0_3*)((long long*)pArg1->p1A8)[0])->a14[nArg6 + nArg5 * 2].n00;
    }
    sub_00000001443C3A50((Object_1443C3A50*)pArg1, pLocal1->n74, nArg7, nLocal4, pLocal5, pLocal1->n18, pLocal5, pLocal1->n18, nArg6, nArg5, nArg4);
    if (!pArg3->n03)
    {
        int nLocal6 = !nArg4 && !pArg1->n258 ? g_0000000148A31B10[(unsigned int)nLocal4] : 0;
        void* pLocal7 = !nArg4 && !pArg1->n258 ? (void*)((Object_1442C3ED0_6*)((Object_1442C3ED0_7*)vp9_scan_orders + ((unsigned int)nArg7)) + nLocal6) : (void*)((Object_1442C3ED0_8*)vp9_default_scan_orders + ((unsigned int)nArg7));
        int nLocal2 = vp9_decode_block_tokens(pArg1, nArg4, pLocal7, nArg6, nArg5, nArg7, pArg2, pArg3->n04);
        if (nLocal2 > 0)
        {
            sub_00000001442C3C60(pArg1, nArg4, nLocal6, nArg7, pLocal5, pLocal1->n18, nLocal2);
        }
    }
}
