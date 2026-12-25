// The code of 0x00000001411560E0 with other addresses and constants; the names are placeholders.
struct Object_141155FC0;
struct Object_141155FC0_1;
struct Object_141155FC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141155FC0_1
{
    void* _unk0x00[2];
};


// 0x0000000141155FC0
void* sub_0000000141155FC0(void* pArg1, int nArg2)
{
    Object_141155FC0 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<const char*>(void) noexcept" + 48;
    tLocal1.p08 = (void*)11;
    *(Object_141155FC0_1*)pArg1 = *(Object_141155FC0_1*)(&tLocal1);
    return pArg1;
}
