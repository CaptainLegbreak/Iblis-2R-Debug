// The code of 0x000000014115C760 with other addresses and constants; the names are placeholders.
struct Object_14115DCC0;
struct Object_14115DCC0_1;
struct Object_14115DCC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14115DCC0_1
{
    void* _unk0x00[2];
};


// 0x000000014115DCC0
void* sub_000000014115DCC0(void* pArg1, int nArg2)
{
    Object_14115DCC0 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<unsigned int>(void) noexcept" + 48;
    tLocal1.p08 = (void*)12;
    *(Object_14115DCC0_1*)pArg1 = *(Object_14115DCC0_1*)(&tLocal1);
    return pArg1;
}
