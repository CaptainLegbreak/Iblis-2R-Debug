// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F4D80;
struct Object_1434F4D80_1;
struct Object_1434F4D80
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_1434F4D80_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void* sub_00000001434FE150(void*);   // 0x00000001434FE150

// 0x00000001434F4D80
int sub_00000001434F4D80(Object_1434F4D80* request)
{
    if (request->p40 && sub_00000001434FE150(request) && request->p40 == ((Object_1434F4D80_1*)sub_00000001434FE150(request))->p40)
    {
        return 0;
    }
    return 1;
}
