// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143400200;

extern Object_143400200* g_000000014B079958;   // 0x000000014B079958
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
char sub_00000001433FEE70(int);   // 0x00000001433FEE70
bool sub_0000000143400200();   // 0x0000000143400200
void* sub_0000000143400FE0(void*);   // 0x0000000143400FE0
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0

// 0x0000000143400300
void sub_0000000143400300(int* pArg1)
{
    if (sub_00000001433FEE70(*pArg1))
        return;
    void* pLocal1 = sub_00000001433D7BB0((void*)8);
    g_000000014B079958 = pLocal1 ? (Object_143400200*)sub_0000000143400FE0(pLocal1) : nullptr;
    if (!g_000000014B079958)
    {
        *pArg1 = 7;
        return;
    }
    sub_0000000143434BB0(10, (void*)sub_0000000143400200);
}
