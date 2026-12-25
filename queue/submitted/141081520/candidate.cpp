// The code of 0x0000000141081490 with other addresses and constants; the names are placeholders.
struct Object_141081520;
struct Object_141081520_1;
struct Object_141081520
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141081520_1
{
    void* _unk0x00[2];
};


// 0x0000000141081520
void* sub_0000000141081520(void* pArg1, int nArg2)
{
    Object_141081520 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<bool>(void) noexcept" + 48;
    tLocal1.p08 = (void*)4;
    *(Object_141081520_1*)pArg1 = *(Object_141081520_1*)(&tLocal1);
    return pArg1;
}
