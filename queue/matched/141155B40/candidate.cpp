// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141155B40;
struct Object_141155B40_1;
struct Object_141155B40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141155B40_1
{
    void* _unk0x00[2];
};


// 0x0000000141155B40
void* sub_0000000141155B40(void* pArg1, int nArg2)
{
    Object_141155B40 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<class entt::basic_registry<enum entt::entity>>(void) noexcept" + 48;
    tLocal1.p08 = (void*)45;
    *(Object_141155B40_1*)pArg1 = *(Object_141155B40_1*)(&tLocal1);
    return pArg1;
}
