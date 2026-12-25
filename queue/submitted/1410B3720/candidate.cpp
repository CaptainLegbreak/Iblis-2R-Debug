// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410B3720;
struct Object_1410B3720_1;
struct Object_1410B3720
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1410B3720_1
{
    void* _unk0x00[2];
};


// 0x00000001410B3720
void* sub_00000001410B3720(void* pArg1, int nArg2)
{
    Object_1410B3720 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct entt::sigh_storage_mixin<struct entt::storage_adapter_mixin<class entt::basic_storage<enum entt::entity,struct PhysicsBodyDefinitionComponent,void> > >>(void) noexcept" + 48;
    tLocal1.p08 = (void*)158;
    *(Object_1410B3720_1*)pArg1 = *(Object_1410B3720_1*)(&tLocal1);
    return pArg1;
}
