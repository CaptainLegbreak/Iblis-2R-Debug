// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_1435692B0;
struct Object_1435692B0_1;
struct Object_143569470_1;
struct Object_143569690;
struct Object_1435699A0;
struct Object_1435699A0_1;
struct Object_1435687B0;
struct Object_1435687B0_1;
struct Object_1435687B0_2;
struct Object_1435687B0_3;
struct Object_1435687B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
};
struct Object_1435687B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned int n20;                   // 0x20
};
struct Object_1435687B0_2
{
    long long _unk0x00[2];
};
struct Object_1435687B0_3
{
    int _unk0x00[9];
};

bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
unsigned char sub_00000001435692B0(Object_1435692B0_1*, void*, int, void*, Object_1435692B0*);   // 0x00000001435692B0
void* sub_0000000143569470(Object_143569470_1*, void*);   // 0x0000000143569470
void sub_0000000143569690(Object_143569690*, unsigned int);   // 0x0000000143569690
unsigned char sub_00000001435699A0(Object_1435699A0*, Object_1435699A0_1*);   // 0x00000001435699A0

extern Object_1435687B0_2 g_0000000148218E18;   // 0x0000000148218E18

// 0x00000001435687B0
int sub_00000001435687B0(Object_1435687B0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    E8 nLocal2 = (E8)0;
    if (sub_00000001434DC4C0((Object_1434DC4C0*)(&pArg1->n08), (Object_1434DC4C0_1*)""))
    {
        return 0;
    }
    Object_1435687B0_1* pLocal3 = (Object_1435687B0_1*)sub_0000000143569470((Object_143569470_1*)pArg1, pArg4);
    if (!pLocal3)
    {
        return 0;
    }
    if (sub_00000001434DC690(&pLocal3->n00, &pArg1->n40))
    {
        unsigned int nLocal4 = 0;
        do
        {
            nLocal2 = (E8)sub_00000001435699A0((Object_1435699A0*)pArg1, (Object_1435699A0_1*)pLocal3);
            if (nLocal2 != E8())
            {
                sub_0000000143569690((Object_143569690*)pArg1, pLocal3->n20);
                *(Object_1435687B0_2*)(&pArg1->n40) = g_0000000148218E18;
                return 0;
            }
        } while (nLocal2 != E8() && (++nLocal4, nLocal4 < 3));
        *(Object_1435687B0_3*)(&pArg1->n40) = *(Object_1435687B0_3*)pLocal3;
    }
    nLocal2 = (E8)sub_00000001435692B0((Object_1435692B0_1*)pArg1, pArg2, nArg3, pArg4, (Object_1435692B0*)(&nLocal1));
    return nLocal2 == E8() ? nLocal1 : 0;
}
