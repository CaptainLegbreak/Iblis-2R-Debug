// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F53FA0;
struct Object_140F53FA0
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014A891000[];   // 0x000000014A891000
extern char g_000000014A89BA00[];   // 0x000000014A89BA00
void sub_0000000140F661E0(void*, void*, unsigned char);   // 0x0000000140F661E0
void* sub_0000000140F6B7C0(void*);   // 0x0000000140F6B7C0
void* sub_0000000140F6BAC0(void*);   // 0x0000000140F6BAC0

// 0x0000000140F53FA0
void sub_0000000140F53FA0(int nArg1)
{
    void* pLocal1 = nArg1 == 0 ? g_000000014A891000 : g_000000014A89BA00;
    void* pLocal2 = pLocal1;
    Object_140F53FA0 tLocal3 = {};
    unsigned char nLocal4 = tLocal3.n00;
    unsigned char nLocal5 = nLocal4;
    void* pLocal6 = sub_0000000140F6BAC0(pLocal2);
    void* pLocal7 = sub_0000000140F6B7C0(pLocal2);
    sub_0000000140F661E0(pLocal7, pLocal6, nLocal5);
}
