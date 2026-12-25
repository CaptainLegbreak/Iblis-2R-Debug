// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142953040;
struct Object_142953040_1;
struct Object_142953040_2;
struct Object_142953040
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
};
struct Object_142953040_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
};
struct Object_142953040_2
{
    char _unk0x00[0x15B8];
    float f15B8;                        // 0x15B8
};

extern char g_00000001478A4F6F[];   // 0x00000001478A4F6F
extern char g_00000001478A5BC0[];   // 0x00000001478A5BC0
extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142952940(void*, int, void*, void*, void*, void*, float);   // 0x0000000142952940
void sub_0000000142962180(void*, void*, int);   // 0x0000000142962180
void* sub_000000014298C300();   // 0x000000014298C300
void sub_0000000142996440();   // 0x0000000142996440
float sub_0000000142996520();   // 0x0000000142996520
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142996C10();   // 0x0000000142996C10
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_0000000142997560(int);   // 0x0000000142997560
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_00000001429A5360(int, float);   // 0x00000001429A5360
void* sub_00000001429A9530(char*, char*);   // 0x00000001429A9530

// 0x0000000142953040
unsigned char sub_0000000142953040(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, float fArg8)
{
    Object_142953040* pLocal1 = (Object_142953040*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return 0;
    }
    Object_142953040_2* pLocal2 = (Object_142953040_2*)GImGui_00000001434F0E50;
    unsigned char nLocal3 = 0;
    sub_0000000142996A50();
    sub_0000000142997410(pArg1);
    sub_00000001429A5360(nArg4, sub_0000000142996520());
    unsigned long long nLocal4 = (unsigned long long)((Object_142953040_1*)g_00000001478A5BC0)[nArg2].p00;
    int nLocal5 = 0;
    for (; nLocal5 < nArg4; ++nLocal5)
    {
        sub_0000000142997560(nLocal5);
        if (nLocal5 > 0)
        {
            sub_0000000142996790(0.0f, pLocal2->f15B8);
        }
        nLocal3 = (unsigned char)(nLocal3 | sub_0000000142952940(g_00000001478A4F6F, nArg2, pArg3, pArg5, pArg6, pArg7, fArg8));
        sub_00000001429975D0();
        sub_0000000142996440();
        pArg3 = (char*)pArg3 + nLocal4;
    }
    sub_00000001429975D0();
    void* pLocal6 = sub_00000001429A9530((char*)pArg1, 0);
    if (pArg1 != pLocal6)
    {
        sub_0000000142996790(0.0f, pLocal2->f15B8);
        sub_0000000142962180(pArg1, pLocal6, 0);
    }
    sub_0000000142996C10();
    return (unsigned char)nLocal3;
}
