// The code of 0x0000000141703E70 with other addresses and constants; the names are placeholders.
struct Object_142A52200;
struct Object_142A52200_1;
struct Object_142A52200
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142A52200_1
{
    void* _unk0x00[2];
};


// 0x0000000142A52200
void* sub_0000000142A52200(void* pArg1, int nArg2)
{
    Object_142A52200 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<enum OffsetSpace>(void) noexcept" + 48;
    tLocal1.p08 = (void*)16;
    *(Object_142A52200_1*)pArg1 = *(Object_142A52200_1*)(&tLocal1);
    return pArg1;
}
