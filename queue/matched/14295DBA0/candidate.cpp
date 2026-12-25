// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298E070;
struct Object_14295DBA0;
struct Object_14295DBA0_1;
struct Object_14295DBA0_2;
struct Object_14295DBA0_3;
struct Object_14295DBA0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_14295DBA0_1
{
    char _unk0x00[0x1AC8];
    int n1AC8;                          // 0x1AC8
    char _unk0x1ACC[0x5CC];
    unsigned char n2098;                // 0x2098
};
struct Object_14295DBA0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
    char _unk0x30[0x14];
    int n44;                            // 0x44
};
struct Object_14295DBA0_3
{
    unsigned char n00;                  // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014296FE20(int, int, int);   // 0x000000014296FE20
// iblis: differs the caller takes 8 bytes
int sub_00000001429702A0(int, int);   // 0x00000001429702A0
void sub_000000014298E070(Object_14298E070*, int);   // 0x000000014298E070
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295DBA0
void sub_000000014295DBA0(Object_14295DBA0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1 = pArg1->n04 & 0x40000 ? true : false;
    int nLocal2 = pArg4 ? (int)(long long)((char*)pArg4 - (char*)pArg3) : (int)strlen((const char*)pArg3);
    if (nLocal2 + pArg1->n20 >= pArg1->n24)
    {
        if (!nLocal1)
        {
            return;
        }
        Object_14295DBA0_1* pLocal3 = (Object_14295DBA0_1*)GImGui_00000001434F0E50;
        Object_14295DBA0_2* pLocal4 = (Object_14295DBA0_2*)(&pLocal3->n2098);
        pLocal4->n00 && pLocal3->n1AC8 == pLocal4->n00 || (_wassert(L"edit_state->ID != 0 && g.ActiveId == edit_state->ID", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xD66), 0);
        pArg1->p18 == pLocal4->p28 || (_wassert(L"Buf == edit_state->TextA.Data", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xD67), 0);
        int nLocal5 = pArg1->n20 + (int)(long long)sub_000000014296FE20(nLocal2 << 2, 32, sub_00000001429702A0(256, nLocal2)) + 1;
        void* pLocal6 = &pLocal4->n20;
        sub_000000014298E070((Object_14298E070*)pLocal6, nLocal5 + 1);
        pArg1->p18 = pLocal4->p28;
        pLocal4->n44 = nLocal5;
        pArg1->n24 = nLocal5;
    }
    if (pArg1->n20 != nArg2)
    {
        memcpy(&((Object_14295DBA0_3*)((char*)(&((char*)pArg1->p18)[nArg2]) + nLocal2))->n00, (char*)pArg1->p18 + nArg2, (long long)(pArg1->n20 - nArg2));
    }
    memcpy((char*)pArg1->p18 + nArg2, pArg3, (long long)nLocal2);
    ((unsigned char*)pArg1->p18)[pArg1->n20 + nLocal2] = 0;
    if (pArg1->n2C >= nArg2)
    {
        pArg1->n2C += nLocal2;
    }
    pArg1->n34 = pArg1->n2C;
    pArg1->n30 = pArg1->n34;
    pArg1->n28 = 1;
    pArg1->n20 += nLocal2;
}
