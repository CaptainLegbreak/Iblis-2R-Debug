// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_1419C7DE0;
struct Object_1419D0840;
struct sub_000000014033A950_Object;
struct Object_1419C5820;
struct Object_1419C5820_1;
struct Object_1419C5820_2;
struct Object_1419C5820_3;
struct Object_1419C5820_4;
struct Object_1419C5820
{
    long long _unk0x00[4];
};
struct Object_1419C5820_1
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_1419C5820_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1419C5820_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1419C5820_4
{
    void* p00;                          // 0x00
};

extern char g_0000000146013450[];   // 0x0000000146013450
extern void* g_0000000149A41248;   // 0x0000000149A41248
extern char g_000000014AF74B58[];   // 0x000000014AF74B58
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403DD960(void*, void*);   // 0x00000001403DD960
void sub_00000001404772F0(void*);   // 0x00000001404772F0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void* sub_00000001419C6D80();   // 0x00000001419C6D80
bool sub_00000001419C76E0(void*, void*);   // 0x00000001419C76E0
void sub_00000001419C7DE0(Object_1419C7DE0*, unsigned char, unsigned char);   // 0x00000001419C7DE0
void* sub_00000001419C81F0(void*, void*);   // 0x00000001419C81F0
void* sub_00000001419D0840(Object_1419D0840*, void*, unsigned int, void*);   // 0x00000001419D0840
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

namespace FGlobalSettings {
// one object in the frame
struct Group_1419C5820_13
{
    void* pLocal13;
    int nLocal15;
};

// 0x00000001419C5820
unsigned char UpdateDocument(void* pArg1)
{
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = g_0000000149A41248;
    Object_1419C5820 tLocal3;
    sub_00000001419D0840((Object_1419D0840*)pLocal1, &tLocal3, 0, pLocal2);
    if (!sub_0000000140477AE0(&tLocal3))
    {
        void* pLocal4;
        Lock_143E5C680(&pLocal4, g_000000014AF74B58);
        void* pLocal5 = sub_00000001419C6D80();
        sub_00000001403DD960(pLocal5, (void*)"{}");
        unsigned char nLocal6 = 0;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
        sub_00000001404772F0(&tLocal3);
        return (unsigned char)nLocal6;
    }
    Object_1419C5820_1 tLocal7;
    ZoneScoped((Object_14033A3B0*)(&tLocal7), g_0000000146013450, 1);
    Object_1419C5820_2 tLocal10 = {};
    Object_1419C5820_3 tLocal12 = {};
    void* pLocal8 = sub_0000000140477BC0(&tLocal3);
    unsigned char nLocal9 = tLocal10.n00;
    unsigned char nLocal11 = tLocal12.n00;
    sub_00000001419C7DE0((Object_1419C7DE0*)pLocal8, nLocal11, nLocal9);
    sub_000000014033AAB0(&tLocal7);
    Group_1419C5820_13 tGroup13;
    tGroup13.pLocal13 = sub_0000000140477BC0(&tLocal3);
    void* pLocal14 = ((Object_1419C5820_4*)sub_00000001419C81F0(&tGroup13.nLocal15, &pArg1))->p00;
    unsigned char nLocal16 = (unsigned char)sub_00000001419C76E0(tGroup13.pLocal13, pLocal14);
    sub_00000001404772F0(&tLocal3);
    return (unsigned char)nLocal16;
}
}
