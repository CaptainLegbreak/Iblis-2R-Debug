// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140F54750;
struct Object_140F54750
{
    void* _unk0x00[3];
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_0000000140C54D30(void*, unsigned char);   // 0x0000000140C54D30
void* sub_0000000143AB2EA0(void*, void*);   // 0x0000000143AB2EA0

// 0x0000000140F54750
bool sub_0000000140F54750(void* pArg1)
{
    Object_140F54750 tLocal1;
    int nLocal2;
    if (sub_0000000143AB2EA0(pArg1, (void*)61) < (void*)61 && (from_c_str((Object_140384160*)(&tLocal1), pArg1), sub_0000000140C54D30(&tLocal1, 0)))
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    return *(bool*)&*(unsigned char*)((char*)&nLocal2 + 0);
}
