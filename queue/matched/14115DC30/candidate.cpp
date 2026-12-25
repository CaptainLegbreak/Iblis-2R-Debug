// The code of 0x000000014115C760 with other addresses and constants; the names are placeholders.
struct Object_14115DC30;
struct Object_14115DC30_1;
struct Object_14115DC30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14115DC30_1
{
    void* _unk0x00[2];
};


// 0x000000014115DC30
void* sub_000000014115DC30(void* pArg1, int nArg2)
{
    Object_14115DC30 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<int>(void) noexcept" + 48;
    tLocal1.p08 = (void*)3;
    *(Object_14115DC30_1*)pArg1 = *(Object_14115DC30_1*)(&tLocal1);
    return pArg1;
}
