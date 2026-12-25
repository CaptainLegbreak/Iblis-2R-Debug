// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140484050;
struct Object_140484050
{
    char _unk0x00[0x200];
};

extern char g_0000000149D568B0[];   // 0x0000000149D568B0
extern int g_0000000149D56B18;   // 0x0000000149D56B18
int sub_0000000140367DA0();   // 0x0000000140367DA0
void sub_00000001404836C0(void*, void*);   // 0x00000001404836C0
void sub_00000001405CEF50(unsigned char, int);   // 0x00000001405CEF50
bool sub_00000001406A5770(unsigned char);   // 0x00000001406A5770
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140484050
void sub_0000000140484050(unsigned char* pArg1, int nArg2)
{
    (void)(nArg2 < 512 || (_wassert((wchar_t const*)L"nLen < (D2NET_MAX_MESSAGE_SIZE )", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 448), 0));
    unsigned char* pLocal1 = pArg1;
    int nLocal2 = sub_0000000140367DA0();
    if (!memcmp((const void*)g_0000000149D568B0, (const void*)pArg1, nArg2) && nLocal2 == g_0000000149D56B18 && *pLocal1 != 58)
        return;
    memcpy(g_0000000149D568B0, (const void*)pArg1, nArg2);
    g_0000000149D56B18 = nLocal2;
    Object_140484050 tLocal3;
    memcpy(&tLocal3, (const void*)pArg1, nArg2);
    sub_00000001406A5770(*pArg1);
    sub_00000001404836C0(&tLocal3, (void*)(long long)nArg2);
    unsigned char nLocal4 = *pArg1;
    sub_00000001405CEF50(nLocal4, nArg2);
}
