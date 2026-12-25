// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367E7F0;
struct Object_14367E850;
struct Object_14367EAD0;
struct Object_14369EF00;
struct Object_14369C9A0;
struct Object_14369C9A0_1;
struct Object_14369C9A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_14369C9A0_1
{
    void* _unk0x00[5];
};

extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_000000014B07C080[];   // 0x000000014B07C080
void sub_000000014367E7F0(Object_14367E7F0*, void*);   // 0x000000014367E7F0
void sub_000000014367E850(Object_14367E850*);   // 0x000000014367E850
void* sub_000000014367EA70(void**);   // 0x000000014367EA70
void* sub_000000014367EAD0(Object_14367EAD0*);   // 0x000000014367EAD0
int sub_000000014369DA40(void*, void*, void*, void*);   // 0x000000014369DA40
int sub_000000014369EF00(int, Object_14369EF00*);   // 0x000000014369EF00

// 0x000000014369C9A0
void* sub_000000014369C9A0(void* pArg1, void* pArg2)
{
    Object_14369C9A0 tLocal1;
    Object_14369C9A0_1 tLocal2;
    tLocal1.p00 = &tLocal2;
    sub_000000014367E7F0((Object_14367E7F0*)tLocal1.p00, (void*)8000000);
    tLocal1.n08 = 0;
    int nLocal3 = sub_000000014369DA40(&tLocal1, (void*)sub_000000014369EF00, pArg1, pArg2);
    if (nLocal3 == -1 || tLocal1.n08)
    {
        sub_000000014367E850((Object_14367E850*)tLocal1.p00);
        return 0;
    }
    if (sub_000000014367EAD0((Object_14367EAD0*)tLocal1.p00))
    {
        return sub_000000014367EA70((void**)tLocal1.p00);
    }
    return ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(g_000000014B07C080);
}
