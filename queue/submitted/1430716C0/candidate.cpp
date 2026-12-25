
struct Object_14033A3B0;
struct Object_1430716C0;
struct Object_1430716C0
{
    void* _unk0x00[2];
};

extern char g_0000000147C77C50[];   // 0x0000000147C77C50
extern char g_000000014B027420[];   // 0x000000014B027420
// iblis: differs only its bytes are used here
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
namespace blz { namespace mutex { 
void lock(void*);   // 0x000000014033EAD0
}}
bool sub_00000001415624B0(void*);   // 0x00000001415624B0
void sub_00000001441F6A00(unsigned char);   // 0x00000001441F6A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

namespace details {
// 0x00000001430716C0
void LockGranny()
{
    if (!sub_00000001415624B0(g_000000014B027420))
    {
        Object_1430716C0 tLocal1;
        ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147C77C50, 1);
        blz::mutex::lock(g_000000014B027420);
        sub_000000014033AAB0(&tLocal1);
    }
    sub_00000001441F6A00(1);
}
}
