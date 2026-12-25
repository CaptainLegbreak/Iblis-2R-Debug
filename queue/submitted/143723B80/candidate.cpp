// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143723B80;
struct Object_143723B80_1;
struct Object_143723B80_2;
struct Object_143723B80
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143723B80_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143723B80_2
{
    Object_143723B80_1* p00;            // 0x00
};

extern char g_00000001482693DC[];   // 0x00000001482693DC
bool sub_00000001437230F0(void*);   // 0x00000001437230F0
int sub_00000001437232B0(void*);   // 0x00000001437232B0
void* sub_00000001437232E0(void*);   // 0x00000001437232E0

// 0x0000000143723B80
void sub_0000000143723B80(Object_143723B80* pArg1, int nArg2)
{
    if (sub_00000001437230F0(&pArg1->n10))
    {
        Object_143723B80_2* pLocal1 = (Object_143723B80_2*)sub_00000001437232E0(&pArg1->n10);
        void* pLocal2 = pLocal1->p00->p40;
        ((void (*)(void*, int))pLocal2)(pLocal1, nArg2);
        return;
    }
    sub_00000001437232B0(g_00000001482693DC);
}
