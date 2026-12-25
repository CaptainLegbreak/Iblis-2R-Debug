// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E4E40;
struct Object_1436E4E40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x1];
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
};

extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_000000014B07C1E7[];   // 0x000000014B07C1E7
int sub_00000001436E3E30(void*, void*);   // 0x00000001436E3E30
int sub_00000001436E3EA0(void*, void*);   // 0x00000001436E3EA0
int sub_00000001436E3F80(void*, void*);   // 0x00000001436E3F80
int sub_00000001436E3FD0(void*, void*);   // 0x00000001436E3FD0
void* sub_00000001436E44E0(int, void*, void*);   // 0x00000001436E44E0
int sub_00000001436E4820(void*, void*, unsigned char);   // 0x00000001436E4820
int sub_00000001436E4910(void*, void*);   // 0x00000001436E4910
int sub_00000001436E4C70(void*, void*);   // 0x00000001436E4C70

// 0x00000001436E4E40
int sub_00000001436E4E40(Object_1436E4E40* pArg1, int nArg2)
{
    if (pArg1->n1A)
    {
        return 0;
    }
    if (!nArg2)
    {
        nArg2 = pArg1->n19;
    }
    switch (nArg2)
    {
    case 1:
        return sub_00000001436E3E30(pArg1->p08, pArg1->p10);
    case 2:
    case 10:
        return sub_00000001436E3FD0(pArg1->p08, pArg1->p10);
    case 3:
        return sub_00000001436E3F80(pArg1->p08, pArg1->p10);
    case 4:
        return sub_00000001436E3EA0(pArg1->p08, pArg1->p10);
    case 5:
        return ((int (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(g_000000014B07C1E7);
    case 6:
        return sub_00000001436E4820(pArg1->p08, pArg1->p10, 1);
    case 23:
        return sub_00000001436E4C70(pArg1->p08, pArg1->p10);
    case 24:
        return sub_00000001436E4910(pArg1->p08, pArg1->p10);
    case 12:
    case 18:
    case 19:
    case 20:
    case 22:
    case 26:
    case 28:
    case 30:
        return (int)(long long)sub_00000001436E44E0(nArg2, pArg1->p08, pArg1->p10);
    default:
        return 0;
    }
}
