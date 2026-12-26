// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_141457A10;
struct Object_141458840;
struct Object_141458F30;
struct Object_1417CA770_1;
struct Object_1417CA770_2;
struct Object_1417CD270_1;
struct Object_14311EEB0_1;
struct Object_14311EEB0_4;
struct Object_14311F3E0;
struct Object_14311F3E0_1;
struct Object_14311F4A0;
struct Object_14311F4A0_1;
struct sub_0000000142E6F140_Object;
struct sub_0000000142E707A0_Record;
struct Object_14311E2E0;
struct Object_14311E2E0_1;
struct Object_14311E2E0_2;
struct Object_14311E2E0_3;
struct Object_14311E2E0_2;
struct Object_14311E2E0_2;
struct Object_14311E2E0_6;
struct Object_14311E2E0_7;
struct Object_14311E2E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    float f40;                          // 0x40
    float f44;                          // 0x44
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x2F];
    unsigned char n98;                  // 0x98
};
struct Object_14311E2E0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14311E2E0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14311E2E0_3
{
    long long _unk0x00[2];
};
struct Object_14311E2E0_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14311E2E0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

struct Temp_141456A20
{
    ~Temp_141456A20();   // 0x0000000141456A20
    alignas(8) char aData[16];
};
struct Maker_141457A10
{
    Temp_141456A20 Make();   // 0x0000000141457A10
    // iblis: differs a constructor
};
Object_14311E2E0_2 sub_00000001406E6BF0(void*, float);   // 0x00000001406E6BF0
// iblis: differs it hands back a struct
Object_14311E2E0_2 sub_000000014101FBF0(Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
// iblis: differs it hands back a struct
Object_14311E2E0_2 sub_00000001414507C0(void*, void*);   // 0x00000001414507C0
// iblis: differs it hands back a struct
void sub_0000000141456A20(void*);   // 0x0000000141456A20
void* sub_0000000141457A10(Object_141457A10*, void*);   // 0x0000000141457A10
bool sub_0000000141458840(Object_141458840*);   // 0x0000000141458840
void* sub_0000000141458F30(Object_141458F30*);   // 0x0000000141458F30
Object_14311E2E0_2 sub_00000001417CA770(Object_1417CA770_1*, Object_1417CA770_2*);   // 0x00000001417CA770
// iblis: differs it hands back a struct
Object_14311E2E0_2 sub_00000001417CD270(Object_1417CD270_1*);   // 0x00000001417CD270
// iblis: differs it hands back a struct
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void* sub_000000014311EEB0(Object_14311EEB0_1*, Object_14311EEB0_4*);   // 0x000000014311EEB0
void sub_000000014311F3E0(Object_14311F3E0*, Object_14311F3E0_1*);   // 0x000000014311F3E0
void sub_000000014311F4A0(Object_14311F4A0_1*, Object_14311F4A0*);   // 0x000000014311F4A0
void sub_000000014311F590(void*, void*);   // 0x000000014311F590
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_0000000143120510(float, float);   // 0x0000000143120510

// 0x000000014311E2E0
void sub_000000014311E2E0(Object_14311E2E0* pArg1, void* pArg2, Object_14311E2E0_7* pArg3)
{
    void* pLocal1 = sub_0000000142B782F0();
    if (pArg1->n98)
    {
        sub_000000014311F3E0((Object_14311F3E0*)pArg1, (Object_14311F3E0_1*)pLocal1);
        sub_000000014311EEB0((Object_14311EEB0_1*)pArg1, (Object_14311EEB0_4*)pLocal1);
        sub_000000014311F4A0((Object_14311F4A0_1*)pArg1, (Object_14311F4A0*)pLocal1);
        sub_000000014311F590(pArg1, pLocal1);
        pArg1->n98 = 0;
    }
    Object_14311E2E0_1 tLocal2;
    tLocal2.f00 = 0.0f;
    tLocal2.f04 = 0.0f;
    tLocal2.f08 = 0.0f;
    if (pArg2 && sub_0000000141458840((Object_141458840*)(void*)&(const Temp_141456A20&)((Maker_141457A10*)pArg2)->Make()))
    {
        Object_14311E2E0_3 tLocal3;
        *(Object_14311E2E0_2*)(&tLocal2) = *(Object_14311E2E0_2*)sub_0000000141458F30((Object_141458F30*)sub_0000000141457A10((Object_141457A10*)pArg2, &tLocal3));
        sub_0000000141456A20(&tLocal3);
    }
    Object_14311E2E0_2 tLocal4 = sub_00000001417CA770((Object_1417CA770_1*)(&pArg1->n18), (Object_1417CA770_2*)&(const Object_14311E2E0_2&)sub_00000001417CD270((Object_1417CD270_1*)(&pArg1->n68)));
    Object_14311E2E0_2 tLocal5 = sub_000000014101FBF0((Object_14101FBF0_1*)(&tLocal2), (Object_14101FBF0_2*)&(const Object_14311E2E0_2&)sub_00000001406E6BF0(&pArg1->n18, 2.0f));
    Object_14311E2E0_6 tLocal6;
    tLocal6.f00 = tLocal5.f00 - sub_0000000143120510(tLocal5.f00, tLocal4.f00);
    tLocal6.f04 = tLocal5.f04 - sub_0000000143120510(tLocal5.f04, tLocal4.f04);
    tLocal6.f08 = tLocal5.f08 - sub_0000000143120510(tLocal5.f08, tLocal4.f08);
    tLocal5 = *(Object_14311E2E0_2*)(&tLocal6);
    pArg1->n14 = pArg3->n00 > 0;
    pArg1->n24 = pArg3->n04 > 0;
    *(Object_14311E2E0_2*)(&pArg1->n08) = tLocal5;
    *(Object_14311E2E0_2*)(&pArg1->n28) = tLocal4;
    pArg1->f44 = pArg1->f40 != 0.0f ? 1.0f / pArg1->f40 : 1.0f;
    *(Object_14311E2E0_2*)(&pArg1->n48) = sub_00000001414507C0(sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pArg2), (void*)"");
}
