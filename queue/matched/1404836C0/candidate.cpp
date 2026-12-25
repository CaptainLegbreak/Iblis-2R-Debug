// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14036AD70;
struct Object_140485AA0;
struct sub_0000000140FC3E90_Object;
struct Object_1404836C0;
struct Object_1404836C0_1;
struct Object_1404836C0_2;
struct Object_1404836C0_3;
struct Object_1404836C0
{
    long long _unk0x00[64];
};
#pragma pack(push, 1)
struct Object_1404836C0_1
{
    Object_1404836C0_1() = default; Object_1404836C0_1(int);
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    int n05;                            // 0x05
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
};
#pragma pack(pop)
struct Object_1404836C0_2
{
    void* _unk0x00[2];
};
struct Object_1404836C0_3
{
    void* _unk0x00[3];
};
struct Interface_1404836C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Interface_1404836C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};

extern int g_0000000149DC7154;   // 0x0000000149DC7154
extern int g_0000000149DC715C;   // 0x0000000149DC715C
bool sub_000000014036AD70(Object_14036AD70*);   // 0x000000014036AD70
void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
extern "C" void* memcpy(void*, const void*, unsigned long long);

namespace Client {
// one object in the frame
struct Group_1404836C0_1
{
    void* pLocal1;
    void* pLocal4;
};

// 0x00000001404836C0
void SendPacketToServer(void* pArg1, void* pArg2)
{
    Group_1404836C0_1 tGroup1;
    tGroup1.pLocal1 = pArg2;
    Object_1404836C0 tLocal2;
    memcpy(&tLocal2, pArg1, (unsigned long long)tGroup1.pLocal1);
    if (((unsigned char*)pArg1)[0] < 103)
    {
        Object_1404836C0_1 tLocal3;
        tLocal3.n00 = 0;
        if (sub_000000014036AD70((Object_14036AD70*)(&tLocal3)))
        {
            tLocal3.n04 = 111;
            tLocal3.n05 = tLocal3.n00;
            tGroup1.pLocal4 = sub_0000000140FC3E90();
            Object_1404836C0_2 tLocal5;
            ((Interface_1404836C0*)tGroup1.pLocal4)->vf6(sub_0000000140485AA0((Object_140485AA0*)(&tLocal5), (long long)(&tLocal3.n04), 5));
            g_0000000149DC7154 += 5;
            ++g_0000000149DC715C;
        }
    }
    void* pLocal6 = sub_0000000140FC3E90();
    Object_1404836C0_3 tLocal7;
    ((Interface_1404836C0_1*)pLocal6)->vf6(sub_0000000140485AA0((Object_140485AA0*)(&tLocal7), (long long)(&tLocal2), (long long)tGroup1.pLocal1));
    g_0000000149DC7154 += *(int*)((char*)&tGroup1.pLocal1 + 0);
    ++g_0000000149DC715C;
}
}
