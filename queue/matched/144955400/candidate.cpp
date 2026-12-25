// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A13030;
struct Object_144955400;
struct Object_144955400_1;
struct Object_144955400
{
    void* _unk0x00[22];
};
struct Object_144955400_1
{
    void* p00;                          // 0x00
    long long a08[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void sub_0000000144956180(void*, void*, void*, void*, void*, void*, void*, int);   // 0x0000000144956180
void sub_000000014495D2D0(void*, void*);   // 0x000000014495D2D0
void* sub_0000000144969970(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144969970
void* sub_000000014496E030(void*);   // 0x000000014496E030
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

// 0x0000000144955400
void sub_0000000144955400(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_144955400 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_000000014496E030(pArg5);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000144956180;
    Object_144955400_1 tLocal6;
    sub_000000014495D2D0(&tLocal6.a08, sub_0000000144969970(pLocal1, &pLocal5, &pLocal4, pArg2, pArg3, pArg4, pLocal3, &pArg6, &pArg7, &pArg8));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal6.a08);
    ((sub_0000000140064930_Slot*)(&tLocal6.a08))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
