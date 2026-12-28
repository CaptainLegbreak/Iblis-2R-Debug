// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033C750_3;
struct Object_14196AFE0;
struct Object_14196AFE0_1;
struct Object_14196AFE0
{
    long long _unk0x00[132];
};
struct Object_14196AFE0_1
{
    void* _unk0x00[68];
};

extern char g_000000014600638F[];   // 0x000000014600638F
extern unsigned char g_0000000149A3E319;   // 0x0000000149A3E319
bool sub_000000014033BEB0(void*);   // 0x000000014033BEB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014033C370();   // 0x000000014033C370
void Log(Object_14033C750_3*, void*, int, void*, int, void*);   // 0x000000014033C750
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140384020(void*);   // 0x0000000140384020
float sub_0000000140386350(void*);   // 0x0000000140386350
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140F66BF0(void*);   // 0x0000000140F66BF0
float sub_0000000140F67700(void*);   // 0x0000000140F67700
void sub_0000000141969BE0(int, void*, int, void*, ...);   // 0x0000000141969BE0
bool bcDisplayError(void*, void*, void*, void*, int, void*);   // 0x0000000143780E20
// iblis: differs the result is used here
bool sub_00000001437D7640();   // 0x00000001437D7640
extern "C" int fflush(void*);
extern "C" void* __acrt_iob_func(unsigned int);
extern "C" int fputs(const char*, void*);

// 0x000000014196AFE0
unsigned char sub_000000014196AFE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    Object_14196AFE0 tLocal1;
    sub_0000000140F66BF0(&tLocal1);
    sub_00000001404109E0(&tLocal1, (void*)"START ASSERTION\n*** %s ***\n[%s:%d] %s\n%s\nEND ASSERTION\n", pArg1, pArg4, nArg5, pArg2, pArg3);
    void* pLocal2 = __acrt_iob_func(2);
    void* pLocal3 = c_str(&tLocal1);
    fputs((const char*)pLocal3, pLocal2);
    fflush(__acrt_iob_func(2));
    Object_14196AFE0_1 tLocal4;
    sub_0000000140384020(&tLocal4);
    sub_00000001404109E0(&tLocal4, (void*)"\n*** %s ***\n%s\n%s\n", pArg1, pArg2, pArg3);
    sub_000000014033CA50((void*)"%s:%d %s", pArg4, nArg5, c_str(&tLocal4));
    void* pLocal5 = sub_000000014033C370();
    void* pLocal6 = c_str(&tLocal4);
    Log((Object_14033C750_3*)pLocal5, g_000000014600638F, 5, pArg4, nArg5, pLocal6);
    sub_000000014033BEB0(sub_000000014033C370());
    if (g_0000000149A3E319)
    {
        sub_0000000141969BE0(5, pArg4, nArg5, (void*)"%s\n%s", pArg2, pArg3);
        g_0000000149A3E319 = 0;
    }
    if (sub_00000001437D7640())
    {
        unsigned char nLocal7 = 0;
        sub_0000000140386350(&tLocal4);
        sub_0000000140F67700(&tLocal1);
        return (unsigned char)nLocal7;
    }
    unsigned char nLocal8 = (unsigned char)bcDisplayError(pArg1, pArg2, pArg3, pArg4, nArg5, pArg6);
    sub_0000000140386350(&tLocal4);
    sub_0000000140F67700(&tLocal1);
    return (unsigned char)nLocal8;
}
