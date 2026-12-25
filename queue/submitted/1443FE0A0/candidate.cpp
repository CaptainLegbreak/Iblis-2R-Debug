// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443FDB40;
struct Object_1443FDB40_3;
struct Object_1443FDB40_4;
struct Object_1443FDB40_5;
struct Object_1443FDB40_6;
struct Object_1443FDB40_7;
struct Object_1443FE0A0;
struct Object_1443FE0A0_1;
struct Object_1443FE0A0_2;
struct Object_1443FE0A0_3;
struct Object_1443FE0A0_4;
struct Object_1443FE0A0_5;
struct Object_1443FE0A0_6;
struct Object_1443FE0A0_7;
struct Object_1443FE0A0_8;
struct Object_1443FE0A0_6
{
    long long _unk0x00[50];
};
struct Object_1443FE0A0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x924A7];
    Object_1443FE0A0_6 aBB2B8[1];
};
struct Object_1443FE0A0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x4];
    unsigned char n06;                  // 0x06
};
struct Object_1443FE0A0_2
{
    char _unk0x00[0x62F8];
    void* p62F8;                        // 0x62F8
    char _unk0x6300[0xE8];
    int n63E8;                          // 0x63E8
    int n63EC;                          // 0x63EC
    char _unk0x63F0[0xDCF8];
    unsigned char n140E8;               // 0x140E8
};
struct Object_1443FE0A0_3
{
    int n00;                            // 0x00
};
struct Object_1443FE0A0_4
{
    int n00;                            // 0x00
};
struct Object_1443FE0A0_5
{
    long long _unk0x00[5];
};
struct Object_1443FE0A0_7
{
    char _unk0x00[0x338];
    int n338;                           // 0x338
};
struct Object_1443FE0A0_8
{
    void* p00;                          // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
int sub_00000001443FDB40(Object_1443FDB40_7*, Object_1443FDB40*, Object_1443FDB40_3*, Object_1443FDB40_4*, Object_1443FDB40_6*, Object_1443FDB40_5*, unsigned char, void*);   // 0x00000001443FDB40

// 0x00000001443FE0A0
void* sub_00000001443FE0A0(Object_1443FE0A0* pArg1, Object_1443FE0A0_2* pArg2, Object_1443FE0A0_3* pArg3, Object_1443FE0A0_4* pArg4, Object_1443FE0A0_8* pArg5, void* pArg6, unsigned char nArg7)
{
    Object_1443FE0A0_7* pLocal1 = (Object_1443FE0A0_7*)(&pArg1->n28E10);
    ((Object_1443FE0A0_1*)((long long*)pArg2->p62F8)[0])->n06 = 0;
    memset(&pArg2->n140E8, 0, 12);
    void* pLocal2;
    sub_00000001443FDB40((Object_1443FDB40_7*)pArg1, (Object_1443FDB40*)pArg2, (Object_1443FDB40_3*)pArg4, (Object_1443FDB40_4*)pArg5, (Object_1443FDB40_6*)pArg6, (Object_1443FDB40_5*)(&pLocal2), nArg7, (void*)0x7FFFFFFFFFFFFFFFULL);
    pArg3->n00 = pArg4->n00 + ((int*)((Object_1443FE0A0_5*)(&pArg1->aBB2B8[pLocal1->n338]) + (((Object_1443FE0A0_1*)((long long*)pArg2->p62F8)[0])->n01)))[0];
    return (void*)(((long long)pArg3->n00 * (long long)pArg2->n63EC + 256 >> 9) + ((long long)pArg5->p00 << pArg2->n63E8));
}
