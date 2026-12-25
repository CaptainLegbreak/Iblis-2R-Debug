// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ImGuiContext;
struct Object_14296CE40_1;
struct Object_14296CF70;
struct Object_14296CF70_1;
struct Object_14296CF70_1
{
    char _unk0x00[0x20];
};
struct Object_14296CF70
{
    char _unk0x00[0x20];
};
struct ImGuiContext
{
    char _unk0x00[0x20D0];
    void* p20D0;                            // 0x20D0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014295E3A0(void*, void*, void*);   // 0x000000014295E3A0
void* sub_0000000142967CE0(int);   // 0x0000000142967CE0
int sub_0000000142967D40(void*, int, int, void*, void*);   // 0x0000000142967D40
bool sub_0000000142968350(void*, void*, int, void*, void*);   // 0x0000000142968350
bool sub_00000001429689B0(int, void*, void*, void*);   // 0x00000001429689B0
bool sub_000000014296CE40(Object_14296CE40_1*, int, void*, void*, int, int);   // 0x000000014296CE40
void sub_000000014299EF10(char*);   // 0x000000014299EF10
void sub_00000001429A4790(int);   // 0x00000001429A4790

// 0x000000014296CF70
unsigned char sub_000000014296CF70(Object_14296CE40_1* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14296CF70 tLocal2;
    pArg6 = sub_000000014295E3A0(pArg6, &tLocal2, (void*)32);
    Object_14296CF70_1 tLocal3;
    sub_0000000142967D40(&tLocal3, 32, nArg4, pArg5, pArg6);
    sub_000000014299EF10((char*)(&tLocal3));
    int nLocal4 = 0x200010;
    nLocal4 |= nArg4 != 8 && nArg4 != 9 ? 1 : 0x20000;
    bool bLocal5 = false;
    if (sub_000000014296CE40(pArg1, nArg2, pArg3, &tLocal3, 32, nLocal4))
    {
        long long nLocal6 = *(long long*)sub_0000000142967CE0(nArg4);
        void* pLocal7;
        memcpy(&pLocal7, pArg5, nLocal6);
        sub_0000000142968350(&tLocal3, pLocal1->p20D0, nArg4, pArg5, nullptr);
        if (pArg7 && pArg8)
            sub_00000001429689B0(nArg4, pArg5, pArg7, pArg8);
        bLocal5 = memcmp((const void*)(&pLocal7), pArg5, nLocal6) != 0;
        if (bLocal5)
            sub_00000001429A4790(nArg2);
    }
    return bLocal5;
}
