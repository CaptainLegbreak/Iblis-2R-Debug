// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143780E20;
struct Object_143780E20
{
    unsigned char n00;                  // 0x00
};

static thread_local unsigned char g_000000014BD2D38C;   // 0x000000014BD2D38C
void sub_0000000143781080(void*, void*, int);   // 0x0000000143781080
unsigned char sub_00000001437D0C60(void*, void*, void*, void*, int, void*);   // 0x00000001437D0C60

// 0x0000000143780E20
unsigned char sub_0000000143780E20(void* title, void* message, void* details, void* file, int line, Object_143780E20* ignoreAlways)
{
    if (ignoreAlways && ignoreAlways->n00)
    {
        return 0;
    }
    sub_0000000143781080(message, file, line);
    if (g_000000014BD2D38C)
    {
        return 0;
    }
    g_000000014BD2D38C = 1;
    unsigned char result = sub_00000001437D0C60(title, message, details, file, line, ignoreAlways);
    g_000000014BD2D38C = 0;
    return (unsigned char)result;
}
