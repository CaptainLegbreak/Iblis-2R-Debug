// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A13030;
struct Object_144955200;
struct Object_144955200_1;
struct Object_144955200
{
    void* _unk0x00[20];
};
struct Object_144955200_1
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
void sub_0000000144955EA0(void*, void*, void*, void*, int, void*);   // 0x0000000144955EA0
void sub_000000014495D3F0(void*, void*);   // 0x000000014495D3F0
void* sub_0000000144969B00(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144969B00
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

// 0x0000000144955200
void sub_0000000144955200(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_144955200 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_0000000144817620(pArg6);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000144955EA0;
    Object_144955200_1 tLocal6;
    sub_000000014495D3F0(&tLocal6.a08, sub_0000000144969B00(pLocal1, &pLocal5, &pLocal4, pArg2, pArg3, pArg4, &pArg5, pLocal3));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal6.a08);
    ((sub_0000000140064930_Slot*)(&tLocal6.a08))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
