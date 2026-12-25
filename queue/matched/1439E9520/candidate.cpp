// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAPoll(void*, int, int);
extern "C" __declspec(dllimport) int __stdcall recvfrom(void*, void*, int, int, void*, void*);
struct Object_1439E92A0;
struct Object_1439E92A0_1;
struct Object_1439E9520;
struct Object_1439E9520_1;
struct Object_1439E9520_2;
struct Object_1439E9520_3;
struct Object_1439E9520
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_1439E9520_1
{
    int n00;                            // 0x00
};
struct Object_1439E9520_2
{
    void* p00;                          // 0x00
};
struct Object_1439E9520_3
{
    long long _unk0x00[2];
};

extern char g_000000014B0E9550[];   // 0x000000014B0E9550
void sub_00000001439E92A0(Object_1439E92A0_1*, Object_1439E92A0*);   // 0x00000001439E92A0

// 0x00000001439E9520
void* sub_00000001439E9520(Object_1439E9520_1* pArg1, Object_1439E9520_2* pArg2, void* pArg3)
{
    Object_1439E9520 tLocal1;
    tLocal1.p00 = (void*)(long long)pArg1->n00;
    tLocal1.n08 = 768;
    if (WSAPoll(&tLocal1, 1, 10) <= 0)
    {
        return 0;
    }
    int nLocal2 = 16;
    Object_1439E9520_3 tLocal3;
    pArg2->p00 = (void*)(long long)recvfrom((void*)(long long)pArg1->n00, g_000000014B0E9550, 0x800, 0, &tLocal3, &nLocal2);
    sub_00000001439E92A0((Object_1439E92A0_1*)pArg3, (Object_1439E92A0*)(&tLocal3));
    return g_000000014B0E9550;
}
