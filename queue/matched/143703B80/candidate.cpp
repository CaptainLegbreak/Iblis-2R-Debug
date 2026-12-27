// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437035F0;
struct Object_143703B80;
struct Object_143703B80
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001437035F0(Object_1437035F0*);   // 0x00000001437035F0
void* sub_00000001437042F0(void*);   // 0x00000001437042F0

// 0x0000000143703B80
void sub_0000000143703B80(void* buffer)
{
    void* filename = sub_00000001437042F0(buffer);
    if (filename == buffer)
    {
        ((unsigned char*)filename)[0] = 0;
        return;
    }
    unsigned long long rootchars = (unsigned long long)sub_00000001437035F0((Object_1437035F0*)buffer);
    if (filename < (char*)buffer + rootchars)
    {
        ((Object_143703B80*)((char*)buffer + rootchars))->n00 = 0;
        return;
    }
    ((unsigned char*)filename)[0] = 0;
}
