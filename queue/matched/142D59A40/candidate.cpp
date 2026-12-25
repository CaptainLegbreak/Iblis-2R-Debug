// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430C18B0;
struct Object_1430D3800;
struct Object_142D59A40;
struct Object_142D59A40
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

extern char g_000000014AFCD9C0[];   // 0x000000014AFCD9C0
extern char g_000000014AFCDD80[];   // 0x000000014AFCDD80
extern char g_000000014AFD0870[];   // 0x000000014AFD0870
void sub_00000001430C18B0(Object_1430C18B0*, void*);   // 0x00000001430C18B0
void sub_00000001430D3800(Object_1430D3800*);   // 0x00000001430D3800

// 0x0000000142D59A40
void sub_0000000142D59A40(Object_142D59A40* pArg1)
{
    sub_00000001430D3800((Object_1430D3800*)g_000000014AFCDD80);
    sub_00000001430C18B0((Object_1430C18B0*)g_000000014AFD0870, &pArg1->n348);
    sub_00000001430C18B0((Object_1430C18B0*)g_000000014AFCD9C0, &pArg1->n348);
}
