// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000148A30864[];   // 0x0000000148A30864
extern void* g_0000000148A49AC0[];   // 0x0000000148A49AC0
extern char g_0000000149CBE298[];   // 0x0000000149CBE298
extern char g_0000000149CBE2C0[];   // 0x0000000149CBE2C0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int sub_00000001444ED860(unsigned char);   // 0x00000001444ED860
void sub_00000001444EE850(void*, void*, void*, void*);   // 0x00000001444EE850

// 0x00000001444EED90
void sub_00000001444EED90(void* pArg1, unsigned char nArg2, void* pArg3)
{
    (void)(sub_00000001444ED860(nArg2) || (_wassert((const wchar_t*)g_0000000149CBE298, (const wchar_t*)g_0000000149CBE2C0, 58), 0));
    sub_00000001444EE850(pArg1, g_0000000148A30864, pArg3, &g_0000000148A49AC0[nArg2 - 10]);
}
