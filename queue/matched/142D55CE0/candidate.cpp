// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D59A40;
struct Object_1430D3800;
struct Object_142D55CE0;
struct Object_142D55CE0
{
    void* _unk0x00[2];
};

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
extern char g_000000014AFCD9B8[];   // 0x000000014AFCD9B8
extern char g_000000014AFCDD80[];   // 0x000000014AFCDD80
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void sub_0000000142D56AB0();   // 0x0000000142D56AB0
void sub_0000000142D59A40(Object_142D59A40*);   // 0x0000000142D59A40
void sub_0000000142D6B3B0();   // 0x0000000142D6B3B0
void sub_0000000142D6B410(void*);   // 0x0000000142D6B410
void sub_00000001430D3800(Object_1430D3800*);   // 0x00000001430D3800

// 0x0000000142D55CE0
void sub_0000000142D55CE0(void* pArg1)
{
    sub_0000000142D59A40((Object_142D59A40*)pArg1);
    Object_142D55CE0 tLocal1;
    sub_0000000142C86FC0(&tLocal1, 0);
    ((Class_1412CFB90*)g_000000014AFCD9B8)->operator=(&tLocal1);
    sub_00000001410668D0(&tLocal1);
    sub_0000000142D56AB0();
    sub_00000001430D3800((Object_1430D3800*)g_000000014AFCDD80);
    sub_0000000142D6B410(pArg1);
    sub_0000000142D6B3B0();
}
