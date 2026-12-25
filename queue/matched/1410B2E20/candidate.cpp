// The code of 0x00000001410B2D90 with other addresses and constants; the names are placeholders.
struct Object_1410B2E20;
struct Object_1410B2E20_1;
struct Object_1410B2E20
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1410B2E20_1
{
    void* _unk0x00[2];
};


// 0x00000001410B2E20
void* sub_00000001410B2E20(void* pArg1, int nArg2)
{
    Object_1410B2E20 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct std::integral_constant<unsigned int,1180183214>>(void) noexcept" + 48;
    tLocal1.p08 = (void*)54;
    *(Object_1410B2E20_1*)pArg1 = *(Object_1410B2E20_1*)(&tLocal1);
    return pArg1;
}
