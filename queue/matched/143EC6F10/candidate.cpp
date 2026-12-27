// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Allocator_1436E8960;
struct Object_14033A3B0;
struct Object_1419A8F70_1;
struct Object_1419A9070_2;
struct Object_1419A91F0;
struct Object_143EC6F10;
struct Object_143EC6F10_1;
struct Object_143EC6F10_2;
struct Object_143EC6F10_3;
struct Object_143EC6F10_4;
struct Object_143EC6F10_5;
struct Object_143EC6F10_6;
struct Object_143EC6F10
{
    void* _unk0x00[2];
};
struct Object_143EC6F10_1
{
    char _unk0x00[0x8];
    Object_143EC6F10_4* p08;            // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    unsigned int n34;                   // 0x34
    void* p38;                          // 0x38
};
struct Object_143EC6F10_2
{
    long long _unk0x00[2];
};
struct Object_143EC6F10_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_143EC6F10_4
{
    Object_143EC6F10_3* p00;            // 0x00
};
struct Object_143EC6F10_5
{
    unsigned int n00;                   // 0x00
};
struct Object_143EC6F10_6
{
    long long _unk0x00[2];
};
struct Interface_143EC6F10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, Object_143EC6F10_2);
    virtual long long vf5();
    virtual void* vf6();
};
struct Interface_143EC6F10_1
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

extern char g_00000001489B0928[];   // 0x00000001489B0928
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* Min(void*, void*);   // 0x0000000140344000
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
Object_143EC6F10_2 sub_00000001419A9070(Object_1419A9070_2*, void*, void*, int, void*);   // 0x00000001419A9070
// iblis: differs it hands back a struct
void* sub_00000001419A91F0(Object_1419A91F0*, void*);   // 0x00000001419A91F0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void sub_0000000143EC7B50(void*, void*);   // 0x0000000143EC7B50

namespace VideoReader { void FlipBuffers(Object_143EC6F10_1* pArg1, unsigned char nArg2); }
extern char g_00000001489B0648[];   // 0x00000001489B0648

// 0x0000000143EC6F10
void VideoReader::FlipBuffers(Object_143EC6F10_1* pArg1, unsigned char nArg2)
{
    Object_143EC6F10 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489B0928, 1);
    if (pArg1->p38)
    {
        int nLocal2;
        ((Interface_143EC6F10*)pArg1->p08)->vf4(&nLocal2, *(Object_143EC6F10_2*)(&pArg1->p38));
    }
    sub_0000000143EC7B50(&pArg1->p28, &pArg1->n18);
    if (!pArg1->p28)
    {
        void* pLocal3 = bc::AllocatorInstance();
        pArg1->p28 = ((Interface_143EC6F10_1*)pLocal3)->vf1(0x20000, 16);
    }
    int nLocal4 = (int)(long long)((char*)((Interface_143EC6F10*)pArg1->p08)->vf6() - (char*)((Interface_143EC6F10*)pArg1->p08)->vf5());
    if (!nLocal4)
    {
        sub_00000001419A91F0((Object_1419A91F0*)pArg1->p08, 0);
        nLocal4 = pArg1->n10;
    }
    pArg1->n30 = (int)((Interface_143EC6F10*)pArg1->p08)->vf5();
    pArg1->n34 = ((Object_143EC6F10_5*)Min(g_00000001489B0648, &nLocal4))->n00;
    if (nArg2)
    {
        Object_143EC6F10_6 tLocal5 = {};
        *(Object_143EC6F10_2*)(&pArg1->p38) = *(Object_143EC6F10_2*)(&tLocal5);
        FReadFile((Object_1419A8F70_1*)pArg1->p08, pArg1->p28, (void*)(unsigned long long)pArg1->n34, 0);
    }
    else
    {
        *(Object_143EC6F10_2*)(&pArg1->p38) = sub_00000001419A9070((Object_1419A9070_2*)pArg1->p08, pArg1->p28, (void*)(unsigned long long)pArg1->n34, 2, 0);
    }
    sub_000000014033AAB0(&tLocal1);
}
