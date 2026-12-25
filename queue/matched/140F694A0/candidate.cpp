// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Registry_1409A3300;

extern char g_000000014A891000[];   // 0x000000014A891000
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
bool sub_0000000140F636C0(void*, void*, void*);   // 0x0000000140F636C0
void* sub_0000000140F66520(void*, void*);   // 0x0000000140F66520
void* sub_0000000140F6B7C0(void*);   // 0x0000000140F6B7C0
void* sub_0000000140F6BAC0(void*);   // 0x0000000140F6BAC0
void* sub_00000001419FA770(void*);   // 0x00000001419FA770
void sub_000000014378EE30(void*);   // 0x000000014378EE30

// 0x0000000140F694A0
bool sub_0000000140F694A0(Registry_1409A3300** pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014033DC20(sub_00000001419FA770(pArg2));
    Registry_1409A3300* pLocal2 = *pArg1;
    sub_000000014060AA00(pLocal2, pLocal1);
    sub_000000014378EE30(*pArg1);
    void* pLocal3;
    void* pLocal4 = *(void**)sub_0000000140F66520(&pLocal3, *pArg1);
    void* pLocal5 = pLocal4;
    void* pLocal6 = sub_0000000140F6BAC0(g_000000014A891000);
    void* pLocal7 = sub_0000000140F6B7C0(g_000000014A891000);
    bool bLocal8 = !sub_0000000140F636C0(pLocal7, pLocal6, pLocal5) ? true : false;
    return bLocal8;
}
