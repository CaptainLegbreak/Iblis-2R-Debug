// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_141000860;
struct Object_141000860_1;
struct Object_141000860;
struct Object_141000860_3;
struct Object_141000860;
struct Object_141000860_5;
struct Object_141000860_6;
struct alignas(8) Object_141000860
{
    void* _unk0x00[17];
};
struct alignas(8) Object_141000860_1
{
    void* _unk0x00[18];
};
struct alignas(8) Object_141000860_3
{
    void* _unk0x00[18];
};
struct Object_141000860_5
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[16];
};
struct alignas(8) Object_141000860_6
{
    long long _unk0x00[36];
};

void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void sub_000000014042BB60();   // 0x000000014042BB60
void* sub_000000014042D060();   // 0x000000014042D060
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014044E6C0(void*);   // 0x000000014044E6C0
void UpdateSwapChain(int, int);   // 0x000000014100AFF0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool sub_00000001419C5810();   // 0x00000001419C5810

// 0x0000000141000860
void sub_0000000141000860(int nArg1, int nArg2)
{
    UpdateSwapChain(nArg1, nArg2);
    if (sub_00000001419C5810())
    {
        sub_000000014042BB60();
        sub_000000014044E6C0(sub_000000014042D060());
        Object_141000860_1 tLocal1;
        Object_141000860 tLocal2;
        tLocal2 = *(Object_141000860*)sub_000000014035B680_Arg(&tLocal1, (void*)"SystemMessage", (void*)13);
        Object_141000860_3 tLocal3;
        Object_141000860 tLocal4;
        tLocal4 = *(Object_141000860*)sub_000000014035B680_Arg(&tLocal3, (void*)"SwapChainUpdated", (void*)16);
        Object_141000860_5 tLocal5;
        *(Object_141000860*)(&tLocal5) = tLocal4;
        *(Object_141000860*)(&tLocal5.n90) = tLocal2;
        Object_141000860_6 tLocal6;
        UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal5.n90), (Object_140355A80_4*)(&tLocal5)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    }
}
