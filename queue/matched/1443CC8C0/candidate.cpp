// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443CC8C0;
struct Object_1443CC8C0_1;
struct Object_1443CC8C0_2;
struct Object_1443CC8C0_3;
struct Object_1443CC8C0_4;
struct Object_1443CC8C0_4
{
    bool b00;                               // 0x00
    char _unk0x01[0x3];
};
struct Object_1443CC8C0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1443CC8C0_2
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
};
struct Object_1443CC8C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1443CC8C0
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
    char _unk0x191[0xF];
    int n1A0;                               // 0x1A0
    char _unk0x1A4[0x4];
    Object_1443CC8C0_3** p1A8;              // 0x1A8
};

extern int g_0000000148A31CF8[];   // 0x0000000148A31CF8
extern Object_1443CC8C0_4 g_0000000148A31D30[];   // 0x0000000148A31D30
int sub_00000001443C8DE0(void*, int, int, int, void*);   // 0x00000001443C8DE0

// 0x00000001443CC8C0
bool sub_00000001443CC8C0(Object_1443CC8C0_2* pArg1, Object_1443CC8C0* pArg2, void** pArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg2->n190;
    for (int nLocal3 = 0; nLocal3 < 2; ++nLocal3)
    {
        Object_1443CC8C0_1* pLocal4 = (Object_1443CC8C0_1*)(&pArg3[nLocal3]);
        if (sub_00000001443C8DE0(pLocal2, nArg5, nArg4, pArg1->n35C, pLocal4))
        {
            Object_1443CC8C0_3* pLocal5 = pArg2->p1A8[pLocal4->n04 + pLocal4->n00 * pArg2->n1A0];
            nLocal1 += g_0000000148A31CF8[(unsigned long long)(unsigned int)pLocal5->n01];
        }
    }
    return g_0000000148A31D30[nLocal1].b00;
}
