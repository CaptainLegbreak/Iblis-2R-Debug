// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct OsMemoryStatus;
struct sub_0000000142E707A0_Record;
struct Object_142ED38C0;
struct Object_142ED38C0_1;
struct Object_142ED38C0_2;
struct Object_142ED38C0_3;
struct Object_142ED38C0_2;
struct Object_142ED38C0_5;
struct Object_142ED38C0_6;
struct Object_142ED38C0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142ED38C0_1
{
    void* _unk0x00[3];
};
struct Object_142ED38C0_2
{
    void* _unk0x00[3];
};
struct Object_142ED38C0_3
{
    void* _unk0x00[3];
    unsigned char n18;                      // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    void* p30;                              // 0x30
    void* _unk0x38[1];
    void* p40;                              // 0x40
};
struct Object_142ED38C0_5
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
};
struct Object_142ED38C0_6
{
    long long _unk0x00[9];
};
struct Interface_142ED38C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47(void*);
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
int sub_0000000143705E90(OsMemoryStatus*);   // 0x0000000143705E90
void* sub_0000000143705FC0();   // 0x0000000143705FC0

struct Joined_tLocal2_tLocal4
{
    Object_142ED38C0_1 a;
    Object_142ED38C0_2 b;
};

// 0x0000000142ED38C0
void* sub_0000000142ED38C0(void* pArg1)
{
    Object_142ED38C0_3 tLocal3 = {};
    Object_142ED38C0* pLocal1 = (Object_142ED38C0*)sub_0000000142B782F0();
    Joined_tLocal2_tLocal4 tJoined;
    ((Interface_142ED38C0*)pLocal1->p10)->vf47(&tJoined.a);
    *(Object_142ED38C0_2*)(&tLocal3) = *(Object_142ED38C0_2*)(&tJoined.a);
    *(Object_142ED38C0_2*)(&tLocal3.n18) = tJoined.b;
    Object_142ED38C0_5 tLocal5;
    if (sub_0000000143705E90((OsMemoryStatus*)(&tLocal5)))
    {
        tLocal3.p30 = tLocal5.p00;
    }
    void* pLocal6 = sub_0000000143705FC0();
    if (pLocal6)
    {
        tLocal3.p40 = pLocal6;
    }
    *(Object_142ED38C0_6*)pArg1 = *(Object_142ED38C0_6*)(&tLocal3);
    return pArg1;
}
