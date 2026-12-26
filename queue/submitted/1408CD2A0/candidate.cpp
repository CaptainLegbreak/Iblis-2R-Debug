// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1408CD2A0;
struct Object_1408CD2A0_1;
struct Object_1408CD2A0_2;
struct Object_1408CD2A0
{
    char _unk0x00[0x11FC];
    unsigned char n11FC;                // 0x11FC
};
struct Object_1408CD2A0_1
{
    void* p00;                          // 0x00
};
struct Object_1408CD2A0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    long long n28;                      // 0x28
};

extern int g_0000000149E902F8;   // 0x0000000149E902F8
extern unsigned char g_0000000149E902FC;   // 0x0000000149E902FC
extern char g_0000000149E90300[];   // 0x0000000149E90300
extern char g_0000000149E90308[];   // 0x0000000149E90308
extern char g_0000000149E90338[];   // 0x0000000149E90338
extern char g_0000000149E90350[];   // 0x0000000149E90350
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
bool sub_000000014036B460(unsigned char);   // 0x000000014036B460
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
bool sub_0000000140404390();   // 0x0000000140404390
void sub_0000000140831D50(void*, void*);   // 0x0000000140831D50
void sub_00000001408CE1C0(void*, void*);   // 0x00000001408CE1C0
void* sub_00000001408CE460(void*, void*);   // 0x00000001408CE460
void* sub_00000001408CE9B0(void*);   // 0x00000001408CE9B0
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
bool sub_000000014158FC90();   // 0x000000014158FC90

// 0x00000001408CD2A0
void sub_00000001408CD2A0(void* pArg1, unsigned char nArg2)
{
    if (!g_0000000149E902FC)
    {
        sub_00000001408CE1C0(g_0000000149E90338, pArg1);
        if (!((Object_1408CD2A0*)GetGlobalInitParams())->n11FC)
        {
            if (nArg2)
            {
                sub_0000000140831D50(g_0000000149E90338, g_0000000149E90350);
            }
            else
            {
                sub_0000000140831D50(g_0000000149E90338, g_0000000149E90308);
            }
        }
        g_0000000149E902FC = 1;
    }
    if ((void*)(long long)g_0000000149E902F8 >= sub_00000001408CE9B0(g_0000000149E90338))
    {
        return;
    }
    bool nLocal1 = sub_0000000140404390() || sub_000000014158FC90() || (!sub_000000014036B460(0) && !PrismCutsceneIsPlaying());
    if (nLocal1)
    {
        void* pLocal2;
        *(long long*)g_0000000149E90300 = (long long)((Object_1408CD2A0_1*)sub_00000001403981F0(&pLocal2))->p00;
        return;
    }
    void* pLocal3;
    void* pLocal4;
    sub_000000014037A720(&pLocal3, sub_00000001403981F0(&pLocal4), g_0000000149E90300);
    void* pLocal6;
    unsigned char nLocal5 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal6, &pLocal3)) >= ((Object_1408CD2A0_2*)sub_00000001408CE460(g_0000000149E90338, (void*)(long long)g_0000000149E902F8))->n28 ? true : false;
    if (nLocal5)
    {
        void* pLocal7 = (void*)(long long)g_0000000149E902F8;
        ++g_0000000149E902F8;
        Object_1408CD2A0_2* pEntry = (Object_1408CD2A0_2*)sub_00000001408CE460(g_0000000149E90338, pLocal7);
        sub_000000014038C0B0(&pEntry->n00);
        void* pLocal8;
        *(long long*)g_0000000149E90300 = (long long)((Object_1408CD2A0_1*)sub_00000001403981F0(&pLocal8))->p00;
    }
}
