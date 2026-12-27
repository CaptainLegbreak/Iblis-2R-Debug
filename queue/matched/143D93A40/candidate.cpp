// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143D93A40;
struct Object_143D93A40
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Interface_143D93A40
{
    virtual void vf0(int);
};


// 0x0000000143D93A40
void sub_0000000143D93A40(Object_143D93A40* first, void* last, unsigned char nArg3)
{
    for (; first != last; first = (Object_143D93A40*)(&first->n58))
    {
        ((Interface_143D93A40*)first)->vf0(0);
    }
}
