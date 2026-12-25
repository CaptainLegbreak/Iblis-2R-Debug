// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145376480;
struct Object_145376480
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};

void Library_145376900(void*, void*, void*);   // 0x0000000145376900
// iblis: differs a member of the C++ library whose name can't be written here

// 0x0000000145376480
void sub_0000000145376480(Object_145376480* pArg1, unsigned char nArg2)
{
    Library_145376900(&nArg2, pArg1->p00, pArg1->p08);
    Library_145376900(&nArg2, pArg1->p10, pArg1->p18);
    Library_145376900(&nArg2, pArg1->p20, pArg1->p28);
    Library_145376900(&nArg2, pArg1->p30, pArg1->p38);
}
