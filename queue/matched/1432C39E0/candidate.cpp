struct Pair_1432C39E0 { long long a, b; };
struct Object_1432C47F0;
struct Sub2_1432C39E0 { Pair_1432C39E0 get(void*);   // 0x00000001432CFDB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
namespace pm_win32 { namespace Instance {
bool IsCompatible(Object_1432C47F0*);   // 0x00000001432C47F0
} }
struct Object_1432C39E0 { char _unk0x00[0x2B0]; Sub2_1432C39E0 n2B0; Pair_1432C39E0 get(void* pArg3); };
// 0x00000001432C39E0
Pair_1432C39E0 Object_1432C39E0::get(void* pArg3)
{
    if (!pm_win32::Instance::IsCompatible((Object_1432C47F0*)pArg3))
    {
        return {};
    }
    void* pLocal1 = pArg3;
    return n2B0.get(pLocal1);
}
