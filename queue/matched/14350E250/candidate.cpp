// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350E250;
struct Object_14350E250_1;
struct Object_14350E250
{
    void* p00;                          // 0x00
};
struct Object_14350E250_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};


// 0x000000014350E250
int sub_000000014350E250(void* param, Object_14350E250* buffer)
{
    Object_14350E250_1* infoptr = (Object_14350E250_1*)param;
    buffer->p00 = infoptr->p10;
    if (infoptr->n1C == infoptr->n18)
    {
        return 0;
    }
    infoptr->n18 = infoptr->n1C;
    return infoptr->n1C;
}
