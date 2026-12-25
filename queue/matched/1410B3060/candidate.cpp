// The code of 0x00000001410B3180 with other addresses and constants; the names are placeholders.
struct Object_1410B3060;
struct Object_1410B3060_1;
struct Object_1410B3060
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1410B3060_1
{
    void* _unk0x00[2];
};


// 0x00000001410B3060
void* sub_00000001410B3060(void* pArg1, int nArg2)
{
    Object_1410B3060 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct std::integral_constant<unsigned int,19648182>>(void) noexcept" + 48;
    tLocal1.p08 = (void*)52;
    *(Object_1410B3060_1*)pArg1 = *(Object_1410B3060_1*)(&tLocal1);
    return pArg1;
}
