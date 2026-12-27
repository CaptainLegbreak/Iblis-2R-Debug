// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140609030;
struct Object_14060A990;
struct Object_14060A990
{
    void* _unk0x00[3];
};

void sub_0000000140609030(Object_140609030*, Object_140609030*, long long, void*);   // 0x0000000140609030
void* ErrorCode_1412C7280(void*, void*);   // 0x000000014060B700

// 0x000000014060A990
void Impl_1412C7280(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14060A990 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000140609030((Object_140609030*)pArg1, (Object_140609030*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) >> 3, ErrorCode_1412C7280(pLocal1, pArg3));
}
