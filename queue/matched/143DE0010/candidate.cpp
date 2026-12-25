// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DE0010;
struct Object_143DE0010_1;
struct Object_143DE0010
{
    void* p00;                          // 0x00
    Object_143DE0010_1* p08;            // 0x08
};
struct Object_143DE0010_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143DE07C0(void*);   // 0x0000000143DE07C0

// 0x0000000143DE0010
unsigned char sub_0000000143DE0010(Object_143DE0010* pArg1)
{
    if (sub_0000000143DE07C0(pArg1->p00) == 255)
    {
        return (unsigned char)pArg1->p08->n00;
    }
    return (unsigned char)sub_0000000143DE07C0(pArg1->p00);
}
