// The code of 0x00000001414EDBB0 with other addresses and constants; the names are placeholders.
struct Object_141481B90;
struct Object_141481B90_1;
struct Object_141481B90
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141481B90_1
{
    void* _unk0x00[2];
};


// 0x0000000141481B90
void* sub_0000000141481B90(void* pArg1, int nArg2)
{
    Object_141481B90 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<class blz::vector<class blz::basic_embedded_string<char,64,struct blz::char_traits<char>,class blz::allocator<char> >,class blz::allocator<class blz::basic_embedded_string<char,64,struct blz::char_traits<char>,class blz::allocator<char> > > >>(void) noexcept" + 48;
    tLocal1.p08 = (void*)0xF2;
    *(Object_141481B90_1*)pArg1 = *(Object_141481B90_1*)(&tLocal1);
    return pArg1;
}
