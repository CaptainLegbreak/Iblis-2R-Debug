// The code of 0x00000001410B3A80 with other addresses and constants; the names are placeholders.
struct Object_1410B3E70;
struct Object_1410B3E70_1;
struct Object_1410B3E70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1410B3E70_1
{
    void* _unk0x00[2];
};


// 0x00000001410B3E70
void* sub_00000001410B3E70(void* pArg1, int nArg2)
{
    Object_1410B3E70 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct entt::sigh_storage_mixin<struct entt::storage_adapter_mixin<class entt::basic_storage<enum entt::entity,struct LevelHeightOffsetComponent,void> > >>(void) noexcept" + 48;
    tLocal1.p08 = (void*)0x9A;
    *(Object_1410B3E70_1*)pArg1 = *(Object_1410B3E70_1*)(&tLocal1);
    return pArg1;
}
