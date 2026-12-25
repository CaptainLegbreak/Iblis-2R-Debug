// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405CEF10;
struct Object_1405CF5C0;
struct Object_1405CF5C0_1;
struct Object_1405CF5C0_2;
struct Object_1405CF5C0
{
    int _unk0x00[5];
};
struct Object_1405CF5C0_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
};
struct Object_1405CF5C0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

extern Object_1405CEF10 g_0000000149E61760[];   // 0x0000000149E61760
extern int g_0000000149E62ED0;   // 0x0000000149E62ED0
extern unsigned char g_0000000149E62ED4;   // 0x0000000149E62ED4
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260

// 0x00000001405CF5C0
void sub_00000001405CF5C0()
{
    if (g_0000000149E62ED4)
    {
        return;
    }
    Object_1405CF5C0_1* pLocal1 = (Object_1405CF5C0_1*)((Object_1405CF5C0*)g_0000000149E61760 + g_0000000149E62ED0);
    if (pLocal1->n04 > 0 || pLocal1->n0C > 0)
    {
        sub_0000000140A26260(1, 2, 1, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 266, (void*)"Network Capturer:         \tCommands Summary\tCommands Sent:\t%u\tBytes Sent:\t%u\tCommands Received\t%u\tBytes Received\t%u", pLocal1->n00, pLocal1->n04, pLocal1->n08, pLocal1->n0C);
    }
    g_0000000149E62ED0 = (g_0000000149E62ED0 + 1) % 300;
    Object_1405CF5C0_2* pLocal2 = (Object_1405CF5C0_2*)((Object_1405CF5C0*)g_0000000149E61760 + g_0000000149E62ED0);
    pLocal2->n00 = 0;
    pLocal2->n08 = 0;
    pLocal2->n04 = 0;
    pLocal2->n0C = 0;
    pLocal2->n10 = pLocal1->n10;
}
