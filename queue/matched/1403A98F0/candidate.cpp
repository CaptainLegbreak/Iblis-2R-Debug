// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403AB390_1;
struct Object_1403A98F0;
struct Object_1403A98F0
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001403AA950(void*, void*);   // 0x00000001403AA950
void* sub_00000001403AB390(Object_1403AB390_1**, void*);   // 0x00000001403AB390

// 0x00000001403A98F0
void sub_00000001403A98F0(void* pArg1)
{
    void* pLocal2;
    void* pLocal1 = sub_00000001403AA950(&pLocal2, pArg1);
    Object_1403A98F0 tLocal3;
    sub_000000014038C0B0(sub_00000001403AB390((Object_1403AB390_1**)pLocal1, &tLocal3));
    ((sub_0000000140064930_Slot*)(&tLocal3))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
