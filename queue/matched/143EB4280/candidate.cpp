// The code of 0x0000000140DC0750 with other addresses and constants; the names are placeholders.
struct Object_143EB4280;
struct Object_143EB4280
{
    char _unk0x00[0x20];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143EB4280
void* sub_0000000143EB4280(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 32);
    return &((Object_143EB4280*)pArg1)[nArg2];
}
