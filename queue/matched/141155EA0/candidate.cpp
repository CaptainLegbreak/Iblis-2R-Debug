// The code of 0x00000001411560E0 with other addresses and constants; the names are placeholders.
struct Object_141155EA0;
struct Object_141155EA0_1;
struct Object_141155EA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141155EA0_1
{
    void* _unk0x00[2];
};


// 0x0000000141155EA0
void* sub_0000000141155EA0(void* pArg1, int nArg2)
{
    Object_141155EA0 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<class rapidjson::GenericObject<1,class rapidjson::GenericValue<struct rapidjson::UTF8<char>,class rapidjson::MemoryPoolAllocator<class FJSONUtils::RapidJsonAllocator> > >>(void) noexcept" + 48;
    tLocal1.p08 = (void*)0xAA;
    *(Object_141155EA0_1*)pArg1 = *(Object_141155EA0_1*)(&tLocal1);
    return pArg1;
}
