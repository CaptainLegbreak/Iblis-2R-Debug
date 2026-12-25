// The code of 0x0000000141703E70 with other addresses and constants; the names are placeholders.
struct Object_142B9D140;
struct Object_142B9D140_1;
struct Object_142B9D140
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142B9D140_1
{
    void* _unk0x00[2];
};


// 0x0000000142B9D140
void* sub_0000000142B9D140(void* pArg1, int nArg2)
{
    Object_142B9D140 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct PointLightDefinitionComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)36;
    *(Object_142B9D140_1*)pArg1 = *(Object_142B9D140_1*)(&tLocal1);
    return pArg1;
}
