// The code of 0x0000000141703E70 with other addresses and constants; the names are placeholders.
struct Object_1417040B0;
struct Object_1417040B0_1;
struct Object_1417040B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1417040B0_1
{
    void* _unk0x00[2];
};


// 0x00000001417040B0
void* sub_00000001417040B0(void* pArg1, int nArg2)
{
    Object_1417040B0 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct IDComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)18;
    *(Object_1417040B0_1*)pArg1 = *(Object_1417040B0_1*)(&tLocal1);
    return pArg1;
}
