// The code of 0x0000000141156B20 with other addresses and constants; the names are placeholders.
struct Object_141157D20;
struct Object_141157D20_1;
struct Object_141157D20
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141157D20_1
{
    void* _unk0x00[2];
};


// 0x0000000141157D20
void* sub_0000000141157D20(void* pArg1, int nArg2)
{
    Object_141157D20 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct PhysicsClothComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)28;
    *(Object_141157D20_1*)pArg1 = *(Object_141157D20_1*)(&tLocal1);
    return pArg1;
}
