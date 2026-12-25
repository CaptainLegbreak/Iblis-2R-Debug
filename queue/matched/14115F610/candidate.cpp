// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14115F610;
struct Object_14115F610_1;
struct Object_14115F610
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14115F610_1
{
    void* _unk0x00[2];
};


// 0x000000014115F610
void* sub_000000014115F610(void* pArg1, int nArg2)
{
    Object_14115F610 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct entt::sigh_storage_mixin<struct entt::storage_adapter_mixin<class entt::basic_storage<enum entt::entity,struct UnitAnimationStateMachineStreamComponent,void> > >>(void) noexcept" + 48;
    tLocal1.p08 = (void*)168;
    *(Object_14115F610_1*)pArg1 = *(Object_14115F610_1*)(&tLocal1);
    return pArg1;
}
