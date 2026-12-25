// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431B19E0;
struct Object_1431B19E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_0000000149AA71F8[];   // 0x0000000149AA71F8
bool sub_000000014317C3C0(void*);   // 0x000000014317C3C0
void sub_00000001431B0510(void*, void*, void*, void*);   // 0x00000001431B0510

// 0x00000001431B19E0
void sub_00000001431B19E0(Object_1431B19E0* pArg1, ...)
{
    unsigned char nLocal1 = (unsigned char)sub_000000014317C3C0(pArg1->p08);
    unsigned char nLocal2 = (unsigned char)sub_000000014317C3C0(pArg1->p00);
    sub_00000001431B0510(g_0000000149AA71F8, (void*)"Only one buffer can be used to pass data to shader.", &nLocal2, &nLocal1);
}
