// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_141982570;
struct Object_1419837A0;
struct Object_14197C5A0;
struct Object_14197C5A0_1;
struct Object_14197C5A0_2;
struct Object_14197C5A0_3;
struct Object_14197C5A0_4;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Object_14197C5A0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x8E];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
};
struct Object_14197C5A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14197C5A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14197C5A0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14197C5A0_4
{
    long long _unk0x00[5];
};
struct Interface_14197C5A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4();
};

struct Array_141982570
{
    Element_141982570& operator[](unsigned long long);   // 0x0000000141982570
    void* _unk0x00[1];
};
extern char g_000000014AF2F360[];   // 0x000000014AF2F360
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014074A7C0(void*, void*);   // 0x000000014074A7C0
int sub_0000000141980280(char(&)[0x4], char const*, ...);   // 0x0000000141980280
void sub_00000001419837A0(Object_1419837A0*);   // 0x00000001419837A0
void* sub_0000000141983FC0();   // 0x0000000141983FC0
void* sub_0000000141998340();   // 0x0000000141998340
void* sub_00000001419984A0(void*, void*);   // 0x00000001419984A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197C5A0
bool sub_000000014197C5A0()
{
    LogWrite("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 454, "InitCoreServices");
    ((Object_14197C5A0*)&((Array_141982570*)g_000000014AF2F360)->operator[](0))->p90 = 0;
    Object_14197C5A0_1* pLocal1 = (Object_14197C5A0_1*)&((Array_141982570*)g_000000014AF2F360)->operator[](0);
    ((Bits8_4_1*)&pLocal1->n00)->b = 1;
    Object_14197C5A0_2* pLocal2 = (Object_14197C5A0_2*)&((Array_141982570*)g_000000014AF2F360)->operator[](0);
    ((Bits8_0_1*)&pLocal2->n00)->b = 1;
    Object_14197C5A0_3* pLocal3 = (Object_14197C5A0_3*)&((Array_141982570*)g_000000014AF2F360)->operator[](0);
    ((Bits8_3_1*)&pLocal3->n00)->b = 1;
    unsigned char nLocal4 = 1;
    sub_000000014074A7C0(&((Object_14197C5A0*)&((Array_141982570*)g_000000014AF2F360)->operator[](0))->n01, &nLocal4);
    void* pLocal5 = sub_0000000141983FC0();
    if (pLocal5)
    {
        void* pLocal6 = ((Interface_14197C5A0*)pLocal5)->vf4();
        LogWrite("PlatformServices", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 465, "IP Country %s", pLocal6);
        sub_0000000141980280(*(char(*)[0x4])&((Object_14197C5A0*)&((Array_141982570*)g_000000014AF2F360)->operator[](0))->n98, "%s", pLocal6);
    }
    else
    {
        void* pLocal7 = sub_0000000141998340();
        Object_14197C5A0_4 tLocal9;
        void* pLocal8 = c_str(sub_00000001419984A0(pLocal7, &tLocal9));
        void* pLocal10 = &((Object_14197C5A0*)&((Array_141982570*)g_000000014AF2F360)->operator[](0))->n98;
        sub_0000000141980280(*(char(*)[0x4])pLocal10, "%s", pLocal8);
        FreeBuffer(*(Buffer*)(&tLocal9));
    }
    sub_00000001419837A0((Object_1419837A0*)&((Array_141982570*)g_000000014AF2F360)->operator[](0));
    return true;
}
