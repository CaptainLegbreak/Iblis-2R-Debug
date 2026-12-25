// The code of 0x0000000140665160 with other addresses and constants; the names are placeholders.
struct Object_140665040;
struct Object_140665040_1;
struct Object_140665040
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140665040_1
{
    void* _unk0x00[2];
};


// 0x0000000140665040
void* sub_0000000140665040(void* pArg1, int nArg2)
{
    Object_140665040 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct ModelComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)21;
    *(Object_140665040_1*)pArg1 = *(Object_140665040_1*)(&tLocal1);
    return pArg1;
}
