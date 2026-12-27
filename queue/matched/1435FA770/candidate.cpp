// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435FA770;
struct Object_1435FA770_1;
struct Object_1435FA770_2;
struct Object_1435FA770_3;
struct Object_1435FA770
{
    char _unk0x00[1];
};
struct Object_1435FA770_1
{
    int n00;                            // 0x00
};
struct Object_1435FA770_2
{
    long long _unk0x00[2];
};
struct Object_1435FA770_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_00000001435FA600(void*, void*, void*, void*, void*);   // 0x00000001435FA600
bool sub_00000001435FBC10(void*, void*, void*);   // 0x00000001435FBC10
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435FA770
void sub_00000001435FA770(void* heap, unsigned long long pos, long long end, void* value, void* comp)
{
    void* top = (void*)pos;
    long long nLocal2 = pos * 2 + 2;
    while (nLocal2 < end)
    {
        if (sub_00000001435FBC10(comp, (int*)heap + (nLocal2), (char*)heap + -4 + nLocal2 * 4))
        {
            --nLocal2;
        }
        ((int*)heap)[pos] = ((Object_1435FA770_1*)sub_0000000140867AA0((int*)heap + (nLocal2)))->n00;
        pos = (unsigned long long)nLocal2;
        nLocal2 = pos * 2 + 2;
    }
    if (nLocal2 == end)
    {
        ((int*)heap)[pos] = ((Object_1435FA770_1*)sub_0000000140867AA0((char*)heap + -4 + nLocal2 * 4))->n00;
        pos = nLocal2 - 1;
    }
    Object_1435FA770_3 tLocal3;
    *(Object_1435FA770_2*)(&tLocal3) = *(Object_1435FA770_2*)comp;
    void* pLocal4 = sub_0000000140867AA0(value);
    *(Object_1435FA770_2*)(&tLocal3.n18) = *(Object_1435FA770_2*)(&tLocal3);
    sub_00000001435FA600(heap, top, (void*)pos, pLocal4, &tLocal3.n18);
}
