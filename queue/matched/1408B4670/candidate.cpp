// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1408B4670;
struct Object_1408B4670_1;
struct Object_1408B4670
{
    void* _unk0x00[2];
};
struct Object_1408B4670_1
{
    void* _unk0x00[2];
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* StrGetStringByKey(void*);   // 0x0000000140F44630

// 0x00000001408B4670
void* sub_00000001408B4670(void* pArg1)
{
    Object_1408B4670 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_000000014040D210(pArg1, StrGetStringByKey(from_c_str((Object_140384160*)pLocal1, (void*)"Charmdes")));
    Object_1408B4670_1 tLocal4;
    void* pLocal3 = &tLocal4;
    return sub_000000014040D210(pArg1, StrGetStringByKey(from_c_str((Object_140384160*)pLocal3, (void*)"newline")));
}
