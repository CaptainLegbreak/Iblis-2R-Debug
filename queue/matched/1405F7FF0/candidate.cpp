// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405FA4D0;
struct UNIT;
struct Object_1405F7FF0;
struct Object_1405F7FF0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xE];
};

extern int g_0000000149E81648;   // 0x0000000149E81648
extern int g_0000000149E8164C;   // 0x0000000149E8164C
extern void* g_0000000149E81658;   // 0x0000000149E81658
extern Object_1405FA4D0* g_0000000149E81660;   // 0x0000000149E81660
void sub_00000001405FA4D0(UNIT*, unsigned short, void*);   // 0x00000001405FA4D0

// 0x00000001405F7FF0
void sub_00000001405F7FF0(int nArg1)
{
    if (!nArg1)
    {
        ++g_0000000149E81648;
        if (g_0000000149E81648 >= g_0000000149E8164C)
        {
            g_0000000149E81648 = 0;
        }
    }
    else
    {
        if (nArg1 == 1)
        {
            --g_0000000149E81648;
            if (g_0000000149E81648 < 0)
            {
                g_0000000149E81648 = g_0000000149E8164C - 1;
            }
        }
    }
    sub_00000001405FA4D0((UNIT*)g_0000000149E81658, ((Object_1405F7FF0*)g_0000000149E81660)[g_0000000149E81648].n00, 0);
}
