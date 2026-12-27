// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143647050;
struct Object_143647050_1;
struct Object_143647050
{
    long long n00;                      // 0x00
};
struct Object_143647050_1
{
    char _unk0x00[1];
};

void sub_0000000143646F60(void**, long long, long long, void**, bool(*)(void*,void*));   // 0x0000000143646F60
void* sub_0000000143647310(void*);   // 0x0000000143647310

// 0x0000000143647050
void sub_0000000143647050(void* heap, long long pos, long long end, void* value, void* comp)
{
    void* top = (void*)pos;
    long long child = pos * 2 + 2;
    while (child < end)
    {
        if (((bool (*)(void*, void*))comp)((void*)((long long*)heap)[child], (void*)((long long*)heap)[child - 1]))
        {
            --child;
        }
        ((long long*)heap)[pos] = ((Object_143647050*)sub_0000000143647310((void**)heap + (child)))->n00;
        pos = child;
        child = pos * 2 + 2;
    }
    if (child == end)
    {
        ((long long*)heap)[pos] = ((Object_143647050*)sub_0000000143647310((char*)heap + -8 + child * 8))->n00;
        pos = child - 1;
    }
    sub_0000000143646F60((void**)heap, (long long)top, pos, (void**)sub_0000000143647310(value), (bool(*)(void*,void*))comp);
}
