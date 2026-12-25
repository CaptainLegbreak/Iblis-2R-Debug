// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_1452BF4B0;
struct Object_1452BF4B0_1;
struct Object_1455ABB50;
struct Object_1452B4830;
struct Object_1452B4830_1;
struct Object_1452B4830_2;
struct Object_1452B4830_3;
struct Object_1452B4830_4;
struct Object_1452B4830_5;
struct Object_1452BF4B0
{
    Object_1452BF4B0(void*, Object_1452BF4B0_1*, void*);   // 0x00000001452BF4B0
    Object_1452BF4B0(const Object_1452BF4B0&);
    void* _unk0x00[11];
};
struct Object_1452B4830
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    void* p28;                          // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
};
struct Object_1452B4830_1
{
    void* _unk0x00[3];
};
struct Object_1452B4830_2
{
    void* _unk0x00[3];
};
struct Object_1452B4830_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1452B4830_4
{
    long long _unk0x00[8];
};
struct Object_1452B4830_5
{
    long long _unk0x00[5];
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void Trap();   // 0x00000001450398C0
void sub_00000001452B8F10(void*, Object_1452BF4B0);   // 0x00000001452B8F10
// iblis: differs an object is passed by value
void sub_00000001452C1190(void*);   // 0x00000001452C1190
void sub_00000001452C2700(void*);   // 0x00000001452C2700
bool sub_00000001452C2FC0(void*, void*);   // 0x00000001452C2FC0
void* sub_00000001452C3960(void*);   // 0x00000001452C3960
void* sub_00000001452C39A0(void*);   // 0x00000001452C39A0
bool sub_00000001452C7FE0(void*);   // 0x00000001452C7FE0
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void sub_00000001452D0E10(void*, void*);   // 0x00000001452D0E10
void sub_00000001455ABB50(Object_1455ABB50*, void*, void*);   // 0x00000001455ABB50

// 0x00000001452B4830
void sub_00000001452B4830(Object_1452B4830* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p28, (void*)"LobbyV1Impl::DisbandLobby");
    if (!pArg1->n70)
    {
        if (true)
        {
            Trap();
        }
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal2 = &pArg1->n78;
    Object_1452B4830_1 tLocal3;
    sub_00000001452CD860(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n78;
    Object_1452B4830_2 tLocal5;
    if (sub_00000001452C2FC0(&tLocal3, sub_00000001452CC5B0(pLocal4, &tLocal5)))
    {
        if (true)
        {
            Trap();
        }
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!sub_00000001452C7FE0(sub_00000001452C3960(&((Object_1452B4830_3*)sub_00000001452C39A0(&tLocal3))->n08)))
    {
        if (true)
        {
            Trap();
        }
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452B4830_4 tLocal6;
    sub_00000001452C1190(&tLocal6);
    sub_00000001452D0E10(&tLocal6, pArg2);
    void* pLocal7 = &pArg1->n08;
    Object_1452B4830_5 tLocal8;
    sub_00000001452B8F10(&tLocal8, Object_1452BF4B0(pArg1, (Object_1452BF4B0_1*)(&pArg2), &tLocal6));
    sub_00000001455ABB50((Object_1455ABB50*)pLocal7, &tLocal6, &tLocal8);
    sub_0000000143E010C0(&tLocal8);
    sub_00000001452C2700(&tLocal6);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
