// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14520A980;
struct Object_14520A980_1;
struct Object_14520A980_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14520A980
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    char _unk0x28[0x358];
    unsigned char n380;                     // 0x380
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
class Debug
{
public:
    static void Trap();   // 0x00000001450398C0
};
int sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014520AB00(void*, void*);   // 0x000000014520AB00
void* sub_0000000145212BE0(void*, void*);   // 0x0000000145212BE0
void* sub_00000001452191F0(void*, void*);   // 0x00000001452191F0

// 0x000000014520A980
bool sub_000000014520A980(Object_14520A980* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"D2rServicesConnectionImplV1::HasOfflineCookieLicenseFlag");
    if (pArg1->Slot4())
    {
        if (0 != 1)
            Debug::Trap();
        bool bLocal2 = false;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return bLocal2;
    }
    void* pLocal3 = &pArg1->n380;
    void* pLocal4;
    if (sub_00000001452191F0(pLocal3, pArg2) && ((Object_14520A980_1*)(pLocal4 = &pArg1->n380, sub_0000000145212BE0(pLocal4, pArg2)))->n04 > sub_0000000145039B60())
    {
        void* pLocal5;
        bool bLocal6 = *(unsigned int*)(pLocal5 = &pArg1->n380, sub_0000000145212BE0(pLocal5, pArg2)) > 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return bLocal6;
    }
    sub_000000014520AB00(pArg1, pArg2);
    void* pLocal7 = &pArg1->n380;
    bool bLocal8 = *(unsigned int*)sub_0000000145212BE0(pLocal7, pArg2) > 0;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return bLocal8;
}
