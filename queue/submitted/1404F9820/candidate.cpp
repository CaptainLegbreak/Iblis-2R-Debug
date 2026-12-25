// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F9820;
struct Object_140503E00;
struct Object_140509470_1;
#pragma pack(push, 1)
struct Object_1404F9820
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
};
#pragma pack(pop)

extern char g_0000000149D6D180[];   // 0x0000000149D6D180
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_0000000140503E00(Object_140503E00*, Object_140503E00*, int);   // 0x0000000140503E00
void* sub_0000000140504450(void*, void*);   // 0x0000000140504450
void* sub_0000000140508F00(void*);   // 0x0000000140508F00
void* sub_0000000140509360(void*);   // 0x0000000140509360
void* sub_0000000140509470(Object_140509470_1*, void*, void*);   // 0x0000000140509470
void sub_000000014061A0D0(void*);   // 0x000000014061A0D0

// 0x00000001404F9820
void sub_00000001404F9820(Object_1404F9820* pArg1)
{
    Object_1404F9820* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    void* pLocal3 = sub_000000014039C750(nLocal2, 3);
    if (pLocal3)
    {
        sub_000000014061A0D0(pLocal3);
        return;
    }
    int nLocal4;
    int nLocal5 = *(int*)sub_0000000140504450(&nLocal4, &nLocal2);
    int nLocal6 = nLocal5;
    void* pLocal7 = sub_0000000140509360(g_0000000149D6D180);
    void* pLocal8 = sub_0000000140508F00(g_0000000149D6D180);
    void* pLocal9 = sub_0000000140503E00((Object_140503E00*)pLocal8, (Object_140503E00*)pLocal7, nLocal6);
    if (pLocal9 != sub_0000000140509360(g_0000000149D6D180))
        sub_0000000140509470((Object_140509470_1*)g_0000000149D6D180, pLocal9, sub_0000000140509360(g_0000000149D6D180));
}
