// The code of 0x0000000140DC0750 with other addresses and constants; the names are placeholders.
struct Object_1406ACF80;
struct Object_1406ACF80
{
    char _unk0x00[0xE];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001406ACF80
void* sub_00000001406ACF80(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 14);
    return &((Object_1406ACF80*)pArg1)[nArg2];
}
