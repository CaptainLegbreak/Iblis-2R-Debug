// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A8120;
struct Object_1443A8120
{
    char _unk0x00[0x1DCB];
    unsigned char n1DCB;                // 0x1DCB
    char _unk0x1DCC[0x3];
    unsigned char n1DCF;                // 0x1DCF
    char _unk0x1DD0[0x2];
    unsigned char n1DD2;                // 0x1DD2
};

extern char g_0000000148A2E7C4[];   // 0x0000000148A2E7C4
extern char g_0000000148A2E7C8[];   // 0x0000000148A2E7C8
extern char g_0000000148A2E7CC[];   // 0x0000000148A2E7CC
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001443A8120
void* sub_00000001443A8120(Object_1443A8120* pArg1)
{
    memcpy(&pArg1->n1DCB, g_0000000148A2E7C4, 4);
    memcpy(&pArg1->n1DCF, g_0000000148A2E7C8, 3);
    return memcpy(&pArg1->n1DD2, g_0000000148A2E7CC, 3);
}
