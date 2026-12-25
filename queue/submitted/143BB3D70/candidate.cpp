// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143BB3D70)(void*, void*, int);
struct Object_143BB3D70;
struct Object_143BB3D70
{
    Fn_143BB3D70 p00;                       // 0x00
    void* p08;                              // 0x08
};

// 0x0000000143BB3D70
void sub_0000000143BB3D70(Object_143BB3D70* pArg1, unsigned char nArg2)
{
    pArg1->p00(pArg1->p08, &nArg2, 1);
}
