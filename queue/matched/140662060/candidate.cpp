// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14294F280_5;
struct UNIT;
struct Object_140662060;
struct Object_140662060_1;
struct Object_140662060
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_140662060_1
{
    unsigned short n00;                 // 0x00
};

extern char g_0000000149972D20[5];   // 0x0000000149972D20
extern char g_0000000149972D28[];   // 0x0000000149972D28
extern char g_0000000149972D60[];   // 0x0000000149972D60
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140369580();   // 0x0000000140369580
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404BA630();   // 0x00000001404BA630
void* sub_00000001404BA640();   // 0x00000001404BA640
void* sub_000000014065CA70(int);   // 0x000000014065CA70
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC4DB0(int, int);   // 0x0000000140BC4DB0
// iblis: differs the caller takes 8 bytes
void* sub_0000000140BC4E40();   // 0x0000000140BC4E40
// iblis: differs the caller takes 8 bytes
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
bool sub_000000014158FA10();   // 0x000000014158FA10
float Text(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
unsigned char sub_0000000142959540(void*);   // 0x0000000142959540
void sub_0000000142959A60();   // 0x0000000142959A60
bool sub_000000014295B1F0();   // 0x000000014295B1F0
void sub_000000014295B400();   // 0x000000014295B400
namespace ImGui { 
bool BeginMenu(char const*, bool);   // 0x000000014295B8D0
}
float sub_000000014295C580();   // 0x000000014295C580

// 0x0000000140662060
void sub_0000000140662060()
{
    if (!sub_000000014158FA10())
    {
        return;
    }
    if (sub_000000014295B1F0())
    {
        if (ImGui::BeginMenu("Act Filter", 1))
        {
            sub_000000014294F280((void*)((long long*)g_0000000149972D28)[0], (Object_14294F280_5*)(&g_0000000149972D20[0]));
            sub_000000014294F280((void*)((long long*)g_0000000149972D28)[1], (Object_14294F280_5*)(&g_0000000149972D20[1]));
            sub_000000014294F280((void*)((long long*)g_0000000149972D28)[2], (Object_14294F280_5*)(&g_0000000149972D20[2]));
            sub_000000014294F280((void*)((long long*)g_0000000149972D28)[3], (Object_14294F280_5*)(&g_0000000149972D20[3]));
            if (!sub_000000014036B040())
            {
                sub_000000014294F280((void*)((long long*)g_0000000149972D28)[4], (Object_14294F280_5*)(&g_0000000149972D20[4]));
            }
            else
            {
                g_0000000149972D20[4] = 0;
            }
            sub_000000014295C580();
        }
        sub_000000014295B400();
    }
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    if (sub_0000000140369580())
    {
        void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal3)
        {
            int nLocal4 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 0x65C);
            int nLocal5 = UnitGetType((UNIT*)pLocal3);
            pLocal1 = sub_0000000140BC4DB0(nLocal5, nLocal4);
            pLocal2 = sub_0000000140BC4E40();
        }
    }
    else
    {
        pLocal1 = sub_00000001404BA630();
        pLocal2 = sub_00000001404BA640();
    }
    if (!pLocal1 || !pLocal2)
    {
        return;
    }
    int nLocal6 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < 5; ++nLocal7)
    {
        if (!(unsigned char)g_0000000149972D20[nLocal7])
        {
            continue;
        }
        if (sub_0000000142959540((void*)((long long*)g_0000000149972D28)[nLocal7]))
        {
            for (; nLocal6 < 41; ++nLocal6)
            {
                Object_140662060* pLocal8 = (Object_140662060*)sub_000000014065CA70(nLocal6);
                if (pLocal8->n03 != nLocal7)
                {
                    continue;
                }
                if (!pLocal8->p08)
                {
                    continue;
                }
                Object_140662060_1* pLocal9 = (Object_140662060_1*)pLocal8->p08;
                if (sub_0000000142959540(sub_0000000140F44550(pLocal9->n00)))
                {
                    if (sub_0000000142959540((void*)"Player"))
                    {
                        int nLocal10 = 0;
                        for (; nLocal10 < 16; ++nLocal10)
                        {
                            if (sub_00000001409A5180((void**)pLocal1, pLocal8->n14, nLocal10))
                            {
                                Text((void*)"%s", (void*)((long long*)g_0000000149972D60)[nLocal10]);
                            }
                        }
                        sub_0000000142959A60();
                    }
                    if (sub_0000000142959540((void*)"Game"))
                    {
                        int nLocal11 = 0;
                        for (; nLocal11 < 16; ++nLocal11)
                        {
                            if (sub_00000001409A5180((void**)pLocal2, pLocal8->n14, nLocal11))
                            {
                                Text((void*)"%s", (void*)((long long*)g_0000000149972D60)[nLocal11]);
                            }
                        }
                        sub_0000000142959A60();
                    }
                    sub_0000000142959A60();
                }
            }
            sub_0000000142959A60();
        }
    }
}
