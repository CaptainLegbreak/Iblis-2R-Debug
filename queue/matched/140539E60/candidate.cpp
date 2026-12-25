// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140541F50;
struct Object_14054AB40;
struct Object_140539E60;
struct Object_140539E60;
struct Object_140539E60;
struct Object_140539E60_3;
struct Object_140539E60
{
    void* _unk0x00[515];
};
struct Object_140539E60_3
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};

extern char g_0000000149DC7440[];   // 0x0000000149DC7440
extern char g_0000000149DC7590[];   // 0x0000000149DC7590
extern int g_0000000149DC75B0;   // 0x0000000149DC75B0
extern int g_0000000149DC75BC;   // 0x0000000149DC75BC
extern Object_140541F50 g_0000000149DC75D0[];   // 0x0000000149DC75D0
extern char g_0000000149DC7AD0[];   // 0x0000000149DC7AD0
extern char g_0000000149DC8AF0[];   // 0x0000000149DC8AF0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void sub_000000014053DBA0();   // 0x000000014053DBA0
void* sub_00000001405475E0(void*);   // 0x00000001405475E0
void* sub_0000000140547C80(void*, void*);   // 0x0000000140547C80
void sub_0000000140548B20(void*);   // 0x0000000140548B20
void sub_0000000140548C60(void*, void*);   // 0x0000000140548C60
void sub_000000014054AB40(Object_14054AB40*);   // 0x000000014054AB40
void sub_00000001405F3080();   // 0x00000001405F3080

// 0x0000000140539E60
void sub_0000000140539E60(int nArg1)
{
    g_0000000149DC75B0 = 0;
    g_0000000149DC75BC = nArg1;
    *(Object_140539E60*)g_0000000149DC8AF0 = Object_140539E60{};
    Object_140539E60 tLocal2 = {};
    *(Object_140539E60*)g_0000000149DC7AD0 = tLocal2;
    sub_00000001405475E0(g_0000000149DC75D0);
    sub_000000014054AB40((Object_14054AB40*)g_0000000149DC7590);
    void* pLocal3;
    sub_0000000140548C60(g_0000000149DC7440, sub_0000000140547C80(&pLocal3, (void*)(long long)DataTablesGetMonsterCount(((Object_140539E60_3*)GetGlobalInitParams())->n9CF)));
    sub_0000000140548B20(&pLocal3);
    sub_00000001405F3080();
    sub_000000014053DBA0();
}
