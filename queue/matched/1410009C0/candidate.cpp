// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14100AEE0;
struct Object_1419E8F50;

extern void* g_000000014A8ED340;   // 0x000000014A8ED340
extern Object_14100AEE0* g_000000014A96B470;   // 0x000000014A96B470
extern int g_000000014A96BEF4;   // 0x000000014A96BEF4
void sub_000000014142BFE0(void*);   // 0x000000014142BFE0
void sub_00000001419E3DF0(Object_1419E8F50*, int);   // 0x00000001419E3DF0

// 0x00000001410009C0
void sub_00000001410009C0(int nArg1)
{
    g_000000014A96BEF4 = nArg1;
    switch (nArg1)
    {
    case 0:
        sub_00000001419E3DF0((Object_1419E8F50*)g_000000014A8ED340, 0);
        break;
    case 1:
    case 2:
    default:
        sub_00000001419E3DF0((Object_1419E8F50*)g_000000014A8ED340, 1);
    }
    sub_000000014142BFE0(&g_000000014A96B470);
}
