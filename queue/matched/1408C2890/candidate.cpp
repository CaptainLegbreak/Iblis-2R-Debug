// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408C2890;
struct Object_1408C2890_1;
struct Object_1408C2890
{
    unsigned char n00;                  // 0x00
};
struct Object_1408C2890_1
{
    Object_1408C2890* p00;              // 0x00
};

extern char g_000000014998D608[];   // 0x000000014998D608
void sub_00000001408C1990(void*, void*, void*);   // 0x00000001408C1990

// 0x00000001408C2890
void sub_00000001408C2890(Object_1408C2890_1* pArg1, ...)
{
    sub_00000001408C1990(g_000000014998D608, (void*)"Cell X index %d out of range.", &pArg1->p00->n00);
}
