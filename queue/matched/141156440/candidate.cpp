// The code of 0x0000000141156290 with other addresses and constants; the names are placeholders.
struct Object_141156440;
struct Object_141156440_1;
struct Object_141156440
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141156440_1
{
    void* _unk0x00[2];
};


// 0x0000000141156440
void* sub_0000000141156440(void* pArg1, int nArg2)
{
    Object_141156440 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct TraversalAnimationComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)34;
    *(Object_141156440_1*)pArg1 = *(Object_141156440_1*)(&tLocal1);
    return pArg1;
}
