// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143544910;
struct Object_14355FB70;
struct Object_143597DB0;
struct Object_143597DB0_1;
struct Object_143598170;
struct Object_14359A930;
struct Object_1435DC920;
struct Object_143598840;
struct Object_143598840_1;
struct Object_143598840_2;
struct Object_143598840_3;
struct Object_143598840_4;
struct Object_143598840
{
    void* _unk0x00[18];
};
struct Object_143598840_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x11F];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x5F];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_143598840_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143598840_3
{
    long long _unk0x00[3];
};
struct Object_143598840_4
{
    long long _unk0x00[3];
};

void* sub_0000000143544910(Object_143544910*);   // 0x0000000143544910
void* sub_000000014355FB70(Object_14355FB70*);   // 0x000000014355FB70
bool sub_0000000143597DB0(Object_143597DB0_1*, Object_143597DB0*, unsigned char);   // 0x0000000143597DB0
unsigned char sub_0000000143598170(Object_143598170*, void*);   // 0x0000000143598170
bool sub_0000000143598BA0(void*, void*);   // 0x0000000143598BA0
bool sub_0000000143598C40(void*, void*, void*, void*);   // 0x0000000143598C40
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014359A930(Object_14359A930*);   // 0x000000014359A930
void sub_00000001435DC920(Object_1435DC920*);   // 0x00000001435DC920

struct Both_143598840 : Object_143598840_4, Object_143598840_3 {};
// 0x0000000143598840
bool sub_0000000143598840(Object_143598840_1* pArg1, unsigned char nArg2)
{
    Object_143598840 tLocal1;
    sub_000000014355FB70((Object_14355FB70*)(&tLocal1));
    E8 nLocal2 = (E8)(unsigned char)sub_0000000143598C40(&tLocal1, pArg1->p08, sub_0000000143544910((Object_143544910*)(&pArg1->n10)), &((Object_143598840_2*)(&pArg1->n50))->n00);
    if (nLocal2 != E8())
    {
        unsigned char nLocal3 = (unsigned char)nLocal2;
        sub_000000014359A930((Object_14359A930*)(&tLocal1));
        return *(bool*)&nLocal3;
    }
    void* pLocal4 = nArg2 ? (void*)(&pArg1->n1D0) : (void*)(&pArg1->n170);
    void* pLocal5 = pLocal4;
    Both_143598840 tLocal8;
    void* pLocal6 = nArg2 ? (void*)(&(Object_143598840_3&)tLocal8) : (void*)(&(Object_143598840_4&)tLocal8);
    void* pLocal9 = pLocal6;
    nLocal2 = (E8)sub_0000000143598170((Object_143598170*)pArg1, pLocal9);
    if (nLocal2 != E8())
    {
        sub_00000001435DC920((Object_1435DC920*)pLocal5);
        sub_0000000143598BA0(sub_0000000143544910((Object_143544910*)(&pArg1->n30)), pLocal9);
    }
    unsigned char nLocal10 = (unsigned char)sub_0000000143597DB0((Object_143597DB0_1*)pArg1, (Object_143597DB0*)(&tLocal1), nArg2);
    sub_000000014359A930((Object_14359A930*)(&tLocal1));
    return *(bool*)&nLocal10;
}
