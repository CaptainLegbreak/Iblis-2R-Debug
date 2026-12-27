// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9BA40;
struct Object_140BE24C0;
struct Object_140BE24C0
{
    char _unk0x00[0x101];
    unsigned char n101;                 // 0x101
};

extern int g_0000000149E9FCCC;   // 0x0000000149E9FCCC
void sub_0000000140BE3B90(void*, void*, void*);   // 0x0000000140BE3B90
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40

// 0x0000000140BE24C0
int sub_0000000140BE24C0(Object_140BE24C0* pArg1)
{
    int nLocal1 = 0;
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140BE3B90, &nLocal1);
    switch (pArg1->n101)
    {
    case 1:
    case 2:
    case 3:
        if (g_0000000149E9FCCC > nLocal1)
        {
            return g_0000000149E9FCCC;
        }
    default:
        return nLocal1;
    }
}
