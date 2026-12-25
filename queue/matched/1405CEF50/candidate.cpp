// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405CEF10;
struct Object_1405D1210_1;
struct Object_1405CEF50;
struct Object_1405CEF50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0xC];
};

extern char g_0000000149E181E0[];   // 0x0000000149E181E0
extern Object_1405CEF10 g_0000000149E61760[];   // 0x0000000149E61760
extern int g_0000000149E62ED0;   // 0x0000000149E62ED0
extern unsigned char g_0000000149E62ED4;   // 0x0000000149E62ED4
void sub_00000001405D1210(Object_1405D1210_1*, int, int, void*);   // 0x00000001405D1210
void* sub_00000001419FF770(int);   // 0x00000001419FF770

// 0x00000001405CEF50
void ClientRecordSentPacket(unsigned char nArg1, int nArg2)
{
    if (g_0000000149E62ED4)
    {
        return;
    }
    ++((Object_1405CEF50*)g_0000000149E61760)[g_0000000149E62ED0].n00;
    ((Object_1405CEF50*)g_0000000149E61760)[g_0000000149E62ED0].n04 += nArg2;
    sub_00000001405D1210((Object_1405D1210_1*)g_0000000149E181E0, 1, nArg2, sub_00000001419FF770(nArg1));
}
