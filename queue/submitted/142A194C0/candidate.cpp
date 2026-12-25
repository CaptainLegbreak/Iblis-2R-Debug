// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall accept(void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall getpeername(void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
extern "C" __declspec(dllimport) void __stdcall ioctlsocket(void*, int, void*);
struct Object_141A0DDE0;
struct Object_141A0DF10;
struct Object_142A17370;
struct Object_142A25800;
struct Object_142A28240;
struct Object_142A322A0;
struct Object_142A194C0;
struct Object_142A194C0_1;
struct Object_142A194C0_2;
struct Object_142A194C0_3;
struct Object_142A194C0_4;
struct Object_142A194C0
{
    long long _unk0x00[16];
};
struct Object_142A194C0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    char _unk0x38[0x210];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x57];
    int n2A0;                           // 0x2A0
};
struct Object_142A194C0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_142A194C0_3
{
    void* _unk0x00[8];
};
struct Object_142A194C0_4
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Interface_142A194C0
{
    virtual void vf0();
    virtual void vf1(void*, void*, void*);
};

struct Object_142A19160
{
    void sub_0000000142A19160();   // 0x0000000142A19160
    void* _unk0x00[1];
};
extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
void sub_0000000141A0DF10(Object_141A0DF10*);   // 0x0000000141A0DF10
void* sub_0000000142A17660(void*, void*, void*, void*);   // 0x0000000142A17660
void sub_0000000142A19050(Object_141A0DDE0*);   // 0x0000000142A19050
void sub_0000000142A1D640(long long);   // 0x0000000142A1D640
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
void sub_0000000142A322A0(Object_142A322A0*, Object_142A25800*);   // 0x0000000142A322A0
void sub_0000000142A37E10(void*, void*, int);   // 0x0000000142A37E10
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

// 0x0000000142A194C0
void sub_0000000142A194C0(Object_142A194C0_1* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 0x2710; ++nLocal1)
    {
        Object_142A194C0 tLocal2;
        sub_00000001403361E0(&tLocal2, (void*)128);
        int nLocal3 = 128;
        void* pLocal4 = accept(pArg1->p18, &tLocal2, &nLocal3);
        if ((long long)pLocal4 < 0)
        {
            break;
        }
        pArg1->n2A0 = 0;
        if (((Object_142A194C0_2*)g_000000014AFBF2D0)->p08)
        {
            int nLocal5 = 32;
            Object_142A194C0_3 tLocal6;
            getpeername(pLocal4, &tLocal6, &nLocal5);
            if (!((bool (*)(void*))((Object_142A194C0_2*)g_000000014AFBF2D0)->p08)(&tLocal6))
            {
                closesocket(pLocal4);
                continue;
            }
        }
        sub_0000000142A1D640((long long)pLocal4);
        int nLocal7 = 1;
        ioctlsocket(pLocal4, -0x7FFB9982, &nLocal7);
        void* pLocal8 = operator new(816);
        Object_142A194C0_4* pLocal9 = pLocal8 ? (Object_142A194C0_4*)sub_0000000142A17660(pLocal8, pLocal4, pArg1->p30, 0) : 0;
        sub_0000000142A28240((Object_142A28240*)pLocal9);
        sub_0000000142A28240((Object_142A28240*)pArg1);
        sub_0000000142A19050((Object_141A0DDE0*)pArg1);
        void* pLocal10 = pArg1->p30;
        sub_0000000140421040(&pArg1->n248);
        if (pLocal10)
        {
            ((Interface_142A194C0*)pLocal10)->vf1(pArg1, pLocal9, &pLocal9->n80);
        }
        void* pLocal11 = ((Object_142A194C0_2*)g_000000014AFBF2D0)->p10;
        sub_0000000142A322A0((Object_142A322A0*)pLocal11, (Object_142A25800*)pLocal9);
        void* pLocal12 = ((Object_142A194C0_2*)g_000000014AFBF2D0)->p10;
        int nLocal13 = sub_0000000141A0DDE0((Object_141A0DDE0*)pLocal9);
        sub_0000000142A37E10(pLocal12, pLocal9, nLocal13);
        sub_0000000141A0DF10((Object_141A0DF10*)pLocal9);
        sub_000000014107AFC0(&pArg1->n248);
        ((Object_142A19160*)pArg1)->sub_0000000142A19160();
        sub_0000000141A0DF10((Object_141A0DF10*)pArg1);
    }
}
