// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A13030;
struct Object_1449457A0;
struct Object_1449457A0_1;
struct Object_1449457A0
{
    void* _unk0x00[14];
};
struct Object_1449457A0_1
{
    void* p00;                          // 0x00
    long long a08[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144946020(void*, void*, void*);   // 0x0000000144946020
void sub_00000001449486A0(void*, void*);   // 0x00000001449486A0
void* sub_000000014494BF70(void*, void*, void*, void*, void*);   // 0x000000014494BF70
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

// 0x00000001449457A0
void sub_00000001449457A0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1449457A0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_0000000144817620(pArg3);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000144946020;
    Object_1449457A0_1 tLocal6;
    sub_00000001449486A0(&tLocal6.a08, sub_000000014494BF70(pLocal1, &pLocal5, &pLocal4, pArg2, pLocal3));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal6.a08);
    ((sub_0000000140064930_Slot*)(&tLocal6.a08))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
