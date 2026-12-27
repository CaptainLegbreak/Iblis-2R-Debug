// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E9640;
struct Object_1437E9640_1;
struct Object_1437E9640_2;
struct Object_1437E9640_3;
struct Object_1437E9640_4;
struct Object_1437E9640
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
};
struct Object_1437E9640_2
{
    void* _unk0x00[1];
};
struct Object_1437E9640_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x78];
    unsigned int n84;                   // 0x84
    Object_1437E9640_2 a88[1];
};
struct Object_1437E9640_3
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_1437E9640_4
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
};

void sub_00000001437E9310(void*, void*, void*, void*);   // 0x00000001437E9310
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437E9640
void sub_00000001437E9640(void* image, Object_1437E9640_1* ntHeaders, Object_1437E9640* data)
{
    data->n5C = ntHeaders->n08;
    if (ntHeaders->n84 >= 7)
    {
        Object_1437E9640_3* directory = (Object_1437E9640_3*)(&ntHeaders->a88[6]);
        if (directory->n00 && (unsigned long long)directory->n04 >= 28)
        {
            Object_1437E9640_4* entry = (Object_1437E9640_4*)(&((char*)image)[directory->n00]);
            unsigned int count = (unsigned int)((unsigned long long)directory->n04 / 28);
            unsigned int x = 0;
            for (; x < count; ++x, entry = (Object_1437E9640_4*)(&entry->n1C))
            {
                if (entry->n0C == 2)
                {
                    sub_00000001437E9310(image, &((char*)image)[entry->n14], (void*)(unsigned long long)entry->n10, data);
                    return;
                }
            }
        }
    }
}
