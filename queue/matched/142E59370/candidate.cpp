// The code of 0x0000000142E591F0 with other addresses and constants; the names are placeholders.
struct Object_142E59370;
struct Object_142E59370
{
    char _unk0x00[0x188];
};

int sub_0000000142E2DA10(void*);   // 0x0000000142E2DA10
void* sub_0000000142E2E3C0(void*);   // 0x0000000142E2E3C0

// 0x0000000142E59370
void* sub_0000000142E59370(void* pArg1)
{
    Object_142E59370* pLocal1 = (Object_142E59370*)sub_0000000142E2E3C0(pArg1);
    return &pLocal1[(unsigned long long)(unsigned int)sub_0000000142E2DA10(pArg1)];
}
