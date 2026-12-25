// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443FE340;
struct Object_1443FE340_1;
struct Object_1443FE340_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_1443FE340
{
    char _unk0x00[0xBB248];
    Object_1443FE340_1 atBB248[1];          // 0xBB248
};

extern char g_0000000149CB4FE0[];   // 0x0000000149CB4FE0
extern char g_0000000149CB5078[];   // 0x0000000149CB5078
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int sub_00000001443F0B70(unsigned char);   // 0x00000001443F0B70

// 0x00000001443FE340
int sub_00000001443FE340(Object_1443FE340* pArg1, unsigned char nArg2, int nArg3)
{
    (void)(sub_00000001443F0B70(nArg2) || (_wassert((const wchar_t*)g_0000000149CB5078, (const wchar_t*)g_0000000149CB4FE0, 0x596), 0));
    return (&pArg1->atBB248[nArg3])->an00[nArg2 - 10];
}
