// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A13030;
struct Object_144862F40;
struct Object_144862F40_1;
struct Object_144862F40
{
    void* _unk0x00[12];
};
struct Object_144862F40_1
{
    void* p00;                          // 0x00
    long long a08[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void sub_0000000144863310(void*, void*, void*, unsigned char);   // 0x0000000144863310
void sub_00000001448647B0(void*, void*);   // 0x00000001448647B0
void* sub_0000000144866E20(void*, void*, void*, void*, void*, void*);   // 0x0000000144866E20
void* sub_00000001448678D0(void*);   // 0x00000001448678D0
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

// 0x0000000144862F40
void sub_0000000144862F40(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_144862F40 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_00000001448678D0(pArg3);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000144863310;
    Object_144862F40_1 tLocal6;
    sub_00000001448647B0(&tLocal6.a08, sub_0000000144866E20(pLocal1, &pLocal5, &pLocal4, pArg2, pLocal3, &nArg4));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal6.a08);
    ((sub_0000000140064930_Slot*)(&tLocal6.a08))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
