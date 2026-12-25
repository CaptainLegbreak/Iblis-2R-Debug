// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140665160;
struct Object_140665160_1;
struct Object_140665160
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140665160_1
{
    void* _unk0x00[2];
};


// 0x0000000140665160
void* sub_0000000140665160(void* pArg1, int nArg2)
{
    Object_140665160 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct WarlockEffectsDefinitionComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)40;
    *(Object_140665160_1*)pArg1 = *(Object_140665160_1*)(&tLocal1);
    return pArg1;
}
