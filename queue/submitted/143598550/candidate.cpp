// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143544910;
struct Object_14355FB70;
struct Object_143597990;
struct Object_143597990_1;
struct Object_143598170;
struct Object_143598C40_1;
struct Object_14359A930;
struct Object_1435DC920;
struct Object_143598550;
struct Object_143598550_1;
struct Object_143598550_2;
struct Object_143598550_3;
struct Object_143598550_4;
struct Object_143598550_5;
struct Object_143598550_6;
struct Object_143598550
{
    void* _unk0x00[6];
};
struct Object_143598550_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x87];
    unsigned char nE8;                  // 0xE8
};
struct Object_143598550_2
{
    Object_143598550_2() = default; Object_143598550_2(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28;
};
struct Object_143598550_3
{
    void* _unk0x00[7];
    unsigned char _unk0x38;
    unsigned char _unk0x39;
    unsigned char _unk0x3A;
    unsigned char _unk0x3B;
    unsigned char _unk0x3C;
    unsigned char _unk0x3D;
    unsigned char _unk0x3E;
};
struct Object_143598550_4
{
    void* _unk0x00[3];
};
struct Object_143598550_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_143598550_6
{
    long long _unk0x00[5];
};

namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
int sub_0000000143547170(void*);   // 0x0000000143547170
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void* sub_000000014355FB70(Object_14355FB70*);   // 0x000000014355FB70
void* sub_0000000143574480(void*);   // 0x0000000143574480
bool sub_0000000143597990(Object_143597990_1*, Object_143597990*, unsigned char);   // 0x0000000143597990
unsigned char sub_0000000143598170(Object_143598170*, void*);   // 0x0000000143598170
bool sub_0000000143598BA0(void*, void*);   // 0x0000000143598BA0
bool sub_0000000143598C40(void*, Object_143598C40_1*, void*, void*);   // 0x0000000143598C40
void sub_000000014359A930(Object_14359A930*);   // 0x000000014359A930
void sub_00000001435DC920(Object_1435DC920*);   // 0x00000001435DC920
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143598550
bool sub_0000000143598550(Object_143598550_1* pArg1, unsigned char nArg2)
{
    Object_143598550 tLocal1;
    sub_000000014355FB70((Object_14355FB70*)(&tLocal1));
    E8 nLocal2 = (E8)(unsigned char)sub_0000000143598C40(&tLocal1, (Object_143598C40_1*)pArg1->p08, bcString::Data((Object_143544910*)(&pArg1->n10)), &pArg1->n50);
    if (nLocal2 != E8())
    {
        unsigned char nLocal3 = (unsigned char)nLocal2;
        sub_000000014359A930((Object_14359A930*)(&tLocal1));
        return *(bool*)&nLocal3;
    }
    Object_143598550_2 tLocal5;
    void* pLocal4 = nArg2 ? sub_0000000143574480(&tLocal5) : sub_0000000143574480(&tLocal1);
    unsigned int nLocal6 = nArg2 ? (unsigned int)sub_0000000143547170(&tLocal5) : (unsigned int)sub_0000000143547170(&tLocal1);
    struct S_tM26 { Object_143598550_4 m0; Object_143598550_3 m1; } tM26;


    void* pLocal7 = nArg2 ? (void*)(&tM26.m1) : (void*)(&tM26.m0);
    void* pLocal10 = pLocal7;
    void* pLocal11 = nArg2 ? (void*)(&pArg1->nE8) : (void*)(&pArg1->n60);
    void* pLocal12 = pLocal11;
    unsigned int nLocal13 = 0;
    for (; nLocal13 < nLocal6; ++nLocal13)
    {
        void* pLocal14 = &((Object_143598550_5*)pLocal4)[nLocal13].n00;
        nLocal2 = (E8)sub_0000000143598170((Object_143598170*)pArg1, pLocal14);
        if (nLocal2 != E8())
        {
            Object_143598550_6 tLocal15;
            sub_000000014355BE40(&tLocal15, pLocal14);
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 669, "Removing corrupted CDN index file '%s'.", &tLocal15);
            }
            sub_0000000143598BA0(bcString::Data((Object_143544910*)(&pArg1->n30)), pLocal14);
        }
    }
    sub_00000001435DC920((Object_1435DC920*)pLocal12);
    sub_0000000143598BA0(bcString::Data((Object_143544910*)(&pArg1->n30)), pLocal10);
    unsigned char nLocal16 = (unsigned char)sub_0000000143597990((Object_143597990_1*)pArg1, (Object_143597990*)(&tLocal1), nArg2);
    sub_000000014359A930((Object_14359A930*)(&tLocal1));
    return *(bool*)&nLocal16;
}
