// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ExtraModuleInfo;
struct Object_1437E9640_1;
struct Object_1437E9640_2;
struct _IMAGE_DATA_DIRECTORY;
struct Object_1437E9640_4;
struct ExtraModuleInfo
{
    char _unk0x00[0x5C];
    int timestamp;                          // 0x5C
};
struct Object_1437E9640_2
{
    void* _unk0x00[1];
};
struct Object_1437E9640_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x78];
    unsigned int n84;                       // 0x84
    Object_1437E9640_2 a88[1];
};
struct _IMAGE_DATA_DIRECTORY
{
    unsigned int VirtualAddress;            // 0x00
    unsigned int Size;                      // 0x04
};
struct Object_1437E9640_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                      // 0x1C
};

void sFillDebugInfo(void*, void*, void*, void*);   // 0x00000001437E9310
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437E9640
void sub_00000001437E9640(void* image, Object_1437E9640_1* ntHeaders, ExtraModuleInfo* data)
{
    data->timestamp = ntHeaders->n08;
    if (ntHeaders->n84 >= 7)
    {
        _IMAGE_DATA_DIRECTORY* directory = (_IMAGE_DATA_DIRECTORY*)(&ntHeaders->a88[6]);
        if (directory->VirtualAddress && (unsigned long long)directory->Size >= 28)
        {
            Object_1437E9640_4* entry = (Object_1437E9640_4*)(&((char*)image)[directory->VirtualAddress]);
            unsigned int count = (unsigned int)((unsigned long long)directory->Size / 28);
            unsigned int x = 0;
            for (; x < count; ++x, entry = (Object_1437E9640_4*)(&entry->n1C))
            {
                if (entry->n0C == 2)
                {
                    sFillDebugInfo(image, &((char*)image)[entry->n14], (void*)(unsigned long long)entry->n10, data);
                    return;
                }
            }
        }
    }
}
