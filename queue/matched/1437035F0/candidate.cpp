// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437035F0;
struct Object_1437035F0_1;
struct Object_1437035F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1437035F0
{
    char ac00[1];                           // 0x00
    unsigned char n01;                      // 0x01
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* sub_00000001405E4700(void*, int);   // 0x00000001405E4700

// 0x00000001437035F0
void* sub_00000001437035F0(Object_1437035F0* path)
{
    void* length = (void*)SStrLen((char const*)path);
    if (length < (void*)2)
        return nullptr;
    if (path->ac00[1] == 58)
    {
        if (path->ac00[2] == 92 || path->ac00[2] == 47)
            return (void*)3;
        else
            return (void*)2;
    }
    if ((path->ac00[0] == 92 || path->ac00[0] == 47) && path->ac00[0] == path->ac00[1])
    {
        Object_1437035F0_1* curr = (Object_1437035F0_1*)(&path->n01);
        for (int loop = 0; loop < 2; ++loop)
        {
            if (curr)
                curr = (Object_1437035F0_1*)sub_00000001405E4700(&curr->n01, path->ac00[0]);
        }
        if (curr)
            return (void*)((long long)(&curr->n01) - (long long)path);
        else
            return length;
    }
    return nullptr;
}
