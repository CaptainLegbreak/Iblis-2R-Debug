// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350E250;
struct Object_14350E250_1;
struct Object_14350E250
{
    void* p00;                              // 0x00
};
struct Object_14350E250_1
{
    char _unk0x00[0x10];
    void* source;                           // 0x10
    int sourcepos;                          // 0x18
    int sourcesize;                         // 0x1C
};


// 0x000000014350E250
int PkwareBufferRead(void* param, Object_14350E250* buffer)
{
    Object_14350E250_1* infoptr = (Object_14350E250_1*)param;
    buffer->p00 = infoptr->source;
    if (infoptr->sourcesize == infoptr->sourcepos)
    {
        return 0;
    }
    infoptr->sourcepos = infoptr->sourcesize;
    return infoptr->sourcesize;
}
