// iblis: std:c++17
#include <initializer_list>
struct Text_140885AA0
{
    Text_140885AA0(const char*);   // 0x0000000140885AA0
    // iblis: differs a constructor
    ~Text_140885AA0();   // 0x0000000140886B70
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Allocator_1408854C0
{
    Allocator_1408854C0();   // 0x00000001408854C0
    // iblis: differs a constructor
};
struct Texts_145888910
{
    Texts_145888910(std::initializer_list<Text_140885AA0>, const Allocator_1408854C0& = Allocator_1408854C0());   // 0x0000000145888910
    // iblis: differs a constructor
    ~Texts_145888910();   // 0x0000000140886D90
    void* _unk0x00[4];
};
struct Pair_1459E8060
{
    Pair_1459E8060(const Text_140885AA0&, const Texts_145888910&);   // 0x00000001459E8060
    // iblis: differs a constructor
    ~Pair_1459E8060();   // 0x00000001459E9B20
    // iblis: differs a destructor
    Text_140885AA0 tKey;
    Texts_145888910 tValue;
};
extern char g_000000014B8A0320[];   // 0x000000014B8A0320
void __cdecl sub_0000000145B7C240();   // 0x0000000145B7C240
void sub_00000001459E9870(void*, std::initializer_list<Pair_1459E8060>);   // 0x00000001459E9870
// iblis: differs a list by value
extern "C" int atexit(void (*)());

// 0x000000014032E020
void sub_000000014032E020()
{
    sub_00000001459E9870(g_000000014B8A0320, {
        { "DSA", { "EMSA1" } },
        { "ECDSA", { "EMSA1" } },
        { "ECGDSA", { "EMSA1" } },
        { "ECKCDSA", { "EMSA1" } },
        { "GOST-34.10", { "EMSA1" } },
        { "RSA", { "EMSA4", "EMSA3" } }
    });
    atexit(sub_0000000145B7C240);
}
