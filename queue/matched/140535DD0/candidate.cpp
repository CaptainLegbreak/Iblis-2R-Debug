// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B6E90;
struct Object_140535DD0;
struct Object_140535DD0_1;
struct Object_140535DD0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_140535DD0_1
{
    int n00;                            // 0x00
};

extern unsigned char g_0000000149DC7164;   // 0x0000000149DC7164
extern char g_0000000149DC71C0[];   // 0x0000000149DC71C0
extern float g_0000000149DC7288;   // 0x0000000149DC7288
extern int g_0000000149DC7298;   // 0x0000000149DC7298
extern void* g_0000000149DC72B8;   // 0x0000000149DC72B8
extern float g_0000000149DC72C0;   // 0x0000000149DC72C0
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void sub_0000000140535F90(unsigned char);   // 0x0000000140535F90
void sub_0000000140537080();   // 0x0000000140537080
float sub_00000001405370F0();   // 0x00000001405370F0
void sub_0000000140537250(int, float);   // 0x0000000140537250
void sub_00000001405372C0();   // 0x00000001405372C0
void sub_0000000140537380();   // 0x0000000140537380
void sub_00000001405374B0();   // 0x00000001405374B0
void* sub_0000000140539180(void*);   // 0x0000000140539180
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90

// 0x0000000140535DD0
void sub_0000000140535DD0()
{
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        void* pLocal2 = &((Object_140535DD0*)g_0000000149DC71C0)[nLocal1].n08;
        sub_00000001415B6E90((Object_1415B6E90*)pLocal2, (char*)((Object_140535DD0*)g_0000000149DC71C0)[nLocal1].p00, 1);
    }
    sub_00000001405374B0();
    sub_0000000140535F70(!sub_0000000140336790() ? true : false);
    sub_0000000140535F90(0);
    if (g_0000000149DC7298 != 5 && g_0000000149DC7298 != 6)
    {
        int nLocal3 = sub_0000000140336790() ? 7 : 0;
        void* pLocal4 = &nLocal3;
        sub_0000000140537250(((Object_140535DD0_1*)sub_0000000140539180(pLocal4))->n00, 0.0f);
    }
    sub_0000000140537080();
    g_0000000149DC72B8 = 0;
    g_0000000149DC72C0 = 0.0f;
    g_0000000149DC7164 = (unsigned char)GetRenderingToHD();
    g_0000000149DC7288 = sub_00000001405370F0();
    sub_0000000140537380();
    sub_00000001405372C0();
}
