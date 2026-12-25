// The code of 0x0000000140DC0750 with other addresses and constants; the names are placeholders.
struct Object_1416F6E90;
struct Object_1416F6E90
{
    char _unk0x00[0xC];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001416F6E90
void* sub_00000001416F6E90(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 12);
    return &((Object_1416F6E90*)pArg1)[nArg2];
}
