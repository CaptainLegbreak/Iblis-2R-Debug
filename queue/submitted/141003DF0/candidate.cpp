// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_141003DF0;
struct Object_141003DF0
{
    char _unk0x00[0xD8];
    long long nD8;                      // 0xD8
};

extern char g_000000014A8ED150[];   // 0x000000014A8ED150
extern void* g_000000014A8ED158;   // 0x000000014A8ED158
extern void* g_000000014A8ED16C;   // 0x000000014A8ED16C
extern char g_000000014A8ED178[];   // 0x000000014A8ED178
extern unsigned char g_000000014A9EA042;   // 0x000000014A9EA042
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void sub_0000000141028760(void*);   // 0x0000000141028760
void* sub_0000000141420420(void*);   // 0x0000000141420420

// 0x0000000141003DF0
void sub_0000000141003DF0(Object_141003DF0* pArg1)
{
    *(long long*)g_000000014A8ED150 = pArg1->nD8;
    void* pLocal1 = sub_0000000141420420(pArg1);
    g_000000014A8ED158 = pLocal1;
    void* pLocal2;
    *(int*)((char*)&pLocal2 + 0) = UNITS_GetClientCoordX((UNIT const*)pArg1) - sub_00000001403F3050();
    *(int*)((char*)&pLocal2 + 4) = UNITS_GetClientCoordY((UNIT const*)pArg1) - sub_00000001403F3070();
    g_000000014A8ED16C = pLocal2;
    sub_0000000141028760(g_000000014A8ED178);
    g_000000014A9EA042 = 1;
}
