// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A13030;
struct Object_144830840;
struct Object_144830840_1;
struct Object_144830840
{
    void* _unk0x00[14];
};
struct Object_144830840_1
{
    void* p00;                          // 0x00
    long long a08[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void sub_0000000144830E00(void*, void*, void*, void*);   // 0x0000000144830E00
void sub_00000001448322D0(void*, void*);   // 0x00000001448322D0
void* sub_0000000144835630(void*, void*, void*, void*, void*, void*);   // 0x0000000144835630
void* sub_0000000144835CB0(void*);   // 0x0000000144835CB0
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

// 0x0000000144830840
void sub_0000000144830840(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144830840 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_0000000144835CB0(pArg4);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000144830E00;
    Object_144830840_1 tLocal6;
    sub_00000001448322D0(&tLocal6.a08, sub_0000000144835630(pLocal1, &pLocal5, &pLocal4, pArg2, pArg3, pLocal3));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal6.a08);
    ((sub_0000000140064930_Slot*)(&tLocal6.a08))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
