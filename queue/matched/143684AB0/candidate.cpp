// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143684A70;
struct Object_143684AB0;
struct Object_143684AB0_1;
struct Object_143684AB0
{
    Object_143684AB0_1* p00;            // 0x00
};
struct Object_143684AB0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
void sub_0000000143684A70(void*, Object_143684A70*);   // 0x0000000143684A70
void sub_00000001436A8790(void*, void*);   // 0x00000001436A8790

// 0x0000000143684AB0
int sub_0000000143684AB0(Object_143684AB0* pArg1)
{
    do
    {
    } while (false);
    pArg1->p00 = (Object_143684AB0_1*)((void* (*)(int))((void*)(*(long long*)g_0000000149ADA070)))(48);
    if (!pArg1->p00)
    {
        return 27;
    }
    pArg1->p00->p08 = 0;
    pArg1->p00->n00 = 0;
    sub_00000001436A8790(&pArg1->p00->n10, (void*)sub_0000000143684A70);
    return 0;
}
