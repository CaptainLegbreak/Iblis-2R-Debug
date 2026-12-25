// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall ntohl(int);
struct Object_1453379B0;
struct Object_145339EF0;
struct Object_145339EF0_3;
struct Object_145339EF0_5;
struct Object_145337370;
struct Object_145337370_1;
struct Object_145337370_2;
struct Object_145337370
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_145337370_1
{
    unsigned int n00;                   // 0x00
};
struct Object_145337370_2
{
    int n00;                            // 0x00
};

extern char g_0000000149CF51B8[];   // 0x0000000149CF51B8
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);
void sub_00000001453379B0(Object_1453379B0*);   // 0x00000001453379B0
int sub_0000000145339A60(void*, void*, int);   // 0x0000000145339A60
void* sub_0000000145339EF0(int, Object_145339EF0*, Object_145339EF0_5*, int, Object_145339EF0_3*);   // 0x0000000145339EF0
int sub_000000014533A1A0(void*, int, int, void*, void*, void*);   // 0x000000014533A1A0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
int sub_000000014533D1B0(void*, long long*);   // 0x000000014533D1B0

// 0x0000000145337370
int sub_0000000145337370(void* pArg1, Object_145337370_2* pArg2, Object_145337370_1* pArg3)
{
    unsigned long long nLocal2 = strlen((const char*)pArg1) + 1;
    Object_145337370* pLocal3;
    int nLocal1 = sub_000000014533A1A0(&pLocal3, 0, 13, 0, 0, 0);
    if (nLocal1)
    {
        return nLocal1;
    }
    long long nLocal5;
    void* pLocal4 = sub_0000000145339EF0(13, (Object_145339EF0*)(&nLocal2), (Object_145339EF0_5*)(&nLocal5), 0, (Object_145339EF0_3*)pLocal3);
    if (!pLocal4)
    {
        sub_00000001453379B0((Object_1453379B0*)pLocal3);
        return -0x10003;
    }
    sub_000000014533D1B0(pArg1, &nLocal5);
    nLocal1 = sub_000000014533A6F0(pLocal4, pLocal3);
    unsigned int nLocal6;
    if (sub_0000000145339A60(pLocal3->p10, &nLocal6, 4) < 0)
    {
        sub_00000001453379B0((Object_1453379B0*)pLocal3);
        return -0x1001B;
    }
    nLocal6 = ntohl(nLocal6);
    if (sub_0000000145339A60(pLocal3->p10, pArg2, nLocal6 < pArg3->n00 ? (int)nLocal6 : (int)pArg3->n00) < 0)
    {
        sub_00000001453379B0((Object_1453379B0*)pLocal3);
        return -0x1001B;
    }
    sub_00000001453379B0((Object_1453379B0*)pLocal3);
    if (!strcmp((const char*)pArg1, (const char*)g_0000000149CF51B8) && pArg3->n00 >= 4)
    {
        pArg2->n00 = ntohl(pArg2->n00);
    }
    pArg3->n00 = nLocal6;
    return 0;
}
