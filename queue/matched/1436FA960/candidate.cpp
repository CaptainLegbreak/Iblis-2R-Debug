// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436FDFE0;
struct Object_1436FDFE0_1;
struct Object_1436FA960;
struct Object_1436FA960_1;
struct Object_1436FA960
{
    long long _unk0x00[3];
};
struct Object_1436FA960_1
{
    long long _unk0x00[3];
};

void sub_00000001436FA140(void*, void*, void*, void*, unsigned char);   // 0x00000001436FA140
void* sub_00000001436FAD00(void*);   // 0x00000001436FAD00
bool sub_00000001436FDFE0(void*, Object_1436FDFE0*, Object_1436FDFE0_1*);   // 0x00000001436FDFE0

// 0x00000001436FA960
void sub_00000001436FA960(void* heap, unsigned long long pos, long long end, void* value, void* comp)
{
    void* top = (void*)pos;
    long long child = pos * 2 + 2;
    while (child < end)
    {
        if (sub_00000001436FDFE0(&comp, (Object_1436FDFE0*)(&((Object_1436FA960*)heap)[child]), (Object_1436FDFE0_1*)(&((Object_1436FA960*)heap)[(child - 1)])))
        {
            --child;
        }
        *(Object_1436FA960_1*)((Object_1436FA960*)heap + (pos)) = *(Object_1436FA960_1*)sub_00000001436FAD00(&((Object_1436FA960*)heap)[child]);
        pos = (unsigned long long)child;
        child = pos * 2 + 2;
    }
    if (child == end)
    {
        *(Object_1436FA960_1*)((Object_1436FA960*)heap + (pos)) = *(Object_1436FA960_1*)sub_00000001436FAD00(&((Object_1436FA960*)heap)[(child - 1)]);
        pos = child - 1;
    }
    unsigned char nLocal1 = *(unsigned char*)&comp;
    void* pLocal4 = sub_00000001436FAD00(value);
    sub_00000001436FA140(heap, top, (void*)pos, pLocal4, nLocal1);
}
