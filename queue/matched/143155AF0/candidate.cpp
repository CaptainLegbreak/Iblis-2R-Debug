// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143155AF0;
struct Object_143155AF0
{
    void* _unk0x00[2];
};

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
extern char g_000000014B078040[];   // 0x000000014B078040
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0

// 0x0000000143155AF0
void sub_0000000143155AF0(void* pArg1)
{
    Object_143155AF0 tLocal1;
    sub_0000000142C86FC0(&tLocal1, 0);
    ((Class_1412CFB90*)g_000000014B078040)->operator=(&tLocal1);
    sub_00000001410668D0(&tLocal1);
}
