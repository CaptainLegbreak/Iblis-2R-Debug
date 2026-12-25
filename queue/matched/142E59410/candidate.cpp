// The code of 0x0000000142E591F0 with other addresses and constants; the names are placeholders.
struct Object_142E59410;
struct Object_142E59410
{
    char _unk0x00[0x220];
};

int sub_0000000142E2DA30(void*);   // 0x0000000142E2DA30
void* sub_0000000142E2E400(void*);   // 0x0000000142E2E400

// 0x0000000142E59410
void* sub_0000000142E59410(void* pArg1)
{
    Object_142E59410* pLocal1 = (Object_142E59410*)sub_0000000142E2E400(pArg1);
    return &pLocal1[(unsigned long long)(unsigned int)sub_0000000142E2DA30(pArg1)];
}
