// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E9260;
struct Object_1437E9260
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern char g_0000000148277387[];   // 0x0000000148277387
void* sub_00000001437054F0(void*, int);   // 0x00000001437054F0
extern "C" void* memchr(const void*, int, unsigned long long);

// 0x00000001437E9260
void* sub_00000001437E9260(void* filename, unsigned long long maxLength)
{
    if (!memchr(filename, 0, maxLength))
    {
        return g_0000000148277387;
    }
    Object_1437E9260* slash = (Object_1437E9260*)sub_00000001437054F0(filename, 47);
    void* backslash = sub_00000001437054F0(filename, 92);
    if (!slash || (backslash && slash < backslash))
    {
        slash = (Object_1437E9260*)backslash;
    }
    return slash ? &slash->n01 : filename;
}
