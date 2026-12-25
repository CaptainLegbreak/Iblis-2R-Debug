// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14100E030;
struct Object_14100E030_1;
struct Object_14100E030
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14100E030_1
{
    void* _unk0x00[2];
};


// 0x000000014100E030
void* sub_000000014100E030(void* pArg1, int nArg2)
{
    Object_14100E030 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<class AimLayersComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)24;
    *(Object_14100E030_1*)pArg1 = *(Object_14100E030_1*)(&tLocal1);
    return pArg1;
}
