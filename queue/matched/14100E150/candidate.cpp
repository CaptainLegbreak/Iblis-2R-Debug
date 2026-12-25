// The code of 0x000000014100E0C0 with other addresses and constants; the names are placeholders.
struct Object_14100E150;
struct Object_14100E150_1;
struct Object_14100E150
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14100E150_1
{
    void* _unk0x00[2];
};


// 0x000000014100E150
void* sub_000000014100E150(void* pArg1, int nArg2)
{
    Object_14100E150 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct entt::sigh_storage_mixin<struct entt::storage_adapter_mixin<class entt::basic_storage<enum entt::entity,class AimLayersComponent,void> > >>(void) noexcept" + 48;
    tLocal1.p08 = (void*)0x91;
    *(Object_14100E150_1*)pArg1 = *(Object_14100E150_1*)(&tLocal1);
    return pArg1;
}
