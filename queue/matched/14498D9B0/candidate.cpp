// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449AEBC0;
struct Object_144A13030;
struct Object_14498D9B0;
struct Object_14498D9B0_1;
struct Object_14498D9B0
{
    void* _unk0x00[10];
};
struct Object_14498D9B0_1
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
void sub_000000014498FF50(Object_1449AEBC0*, void*, void*);   // 0x000000014498FF50
void sub_000000014499FE20(void*, void*);   // 0x000000014499FE20
void* sub_00000001449BC250(void*, void*, void*, void*, void*);   // 0x00000001449BC250
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

// 0x000000014498D9B0
void sub_000000014498D9B0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14498D9B0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_0000000144817620(pArg3);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_000000014498FF50;
    Object_14498D9B0_1 tLocal6;
    sub_000000014499FE20(&tLocal6.a08, sub_00000001449BC250(pLocal1, &pLocal5, &pLocal4, pArg2, pLocal3));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal6.a08);
    ((sub_0000000140064930_Slot*)(&tLocal6.a08))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
