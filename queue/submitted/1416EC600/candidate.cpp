// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416EC600;
struct Object_1416EC600_1;
struct Object_1416EC600
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
};
struct Object_1416EC600_1
{
    char _unk0x00[0x10];
    Object_1416EC600* p10;              // 0x10
    char _unk0x18[0x10];
};

extern int g_0000000149A21920;   // 0x0000000149A21920
extern char g_000000014ADC9060[];   // 0x000000014ADC9060

// 0x00000001416EC600
unsigned char sub_00000001416EC600()
{
    return (unsigned char)((Object_1416EC600_1*)g_000000014ADC9060)[g_0000000149A21920].p10->n0A;
}
