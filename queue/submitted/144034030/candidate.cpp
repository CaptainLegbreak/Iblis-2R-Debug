// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403353E0;
struct Object_140339790;
struct Object_144034030;
struct Object_144034030_1;
struct Object_144034030_2;
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_1403353E0
{
    Object_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    Object_1403353E0(const Object_1403353E0&);
    void* _unk0x00[6];
};
struct Object_144034030
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0xA8];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x88];
    unsigned char n158;                 // 0x158
};
struct Object_144034030_1
{
    void* _unk0x00[2];
};
struct Object_144034030_2
{
    int n00;                            // 0x00
};
struct Interface_144034030
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14(void*, Object_140339790);
};

extern void* g_0000000149C9A320;   // 0x0000000149C9A320
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void sub_0000000144040840(int, Object_1403353E0, int);   // 0x0000000144040840
// iblis: differs an object is passed by value
void sub_0000000144040940(void*);   // 0x0000000144040940
void sub_0000000144044780(void*, void*, void*);   // 0x0000000144044780
void sub_0000000144046BE0(void*, void*);   // 0x0000000144046BE0
void sub_0000000144049020(void*);   // 0x0000000144049020
void* sub_000000014404FE20(void*);   // 0x000000014404FE20
int sub_000000014406E8D0(void*, void*, void*);   // 0x000000014406E8D0

// 0x0000000144034030
unsigned char sub_0000000144034030(Object_144034030* pArg1, Object_144034030_2* pArg2, void* pArg3)
{
    if (!((Interface_144034030*)pArg1)->vf5())
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x508, 2, g_0000000149C9A320);
        }
        unsigned char nLocal1 = 0;
        FreeBuffer(*(Buffer*)pArg3);
        return (unsigned char)nLocal1;
    }
    int nLocal2 = 0;
    if (!sub_0000000140363840(pArg3) || ((Interface_144034030*)pArg1)->vf14(&nLocal2, Object_140339790(pArg3)))
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x50F, 1, (void*)"Attempted to create a ChannelGroup without a name or a channelgroup with that name already exists");
        }
        unsigned char nLocal3 = 0;
        FreeBuffer(*(Buffer*)pArg3);
        return (unsigned char)nLocal3;
    }
    void* pLocal4 = 0;
    void* pLocal5 = pArg1->p18;
    void* pLocal6 = c_str(pArg3);
    int nLocal7 = sub_000000014406E8D0(pLocal5, pLocal6, &pLocal4);
    if (nLocal7)
    {
        unsigned char nLocal8;
        sub_0000000144040840(2, Object_1403353E0((void const*)"Could not create the channel group", (unsigned long long)Allocator_143E5C680(&nLocal8)), nLocal7);
        unsigned char nLocal9 = 0;
        FreeBuffer(*(Buffer*)pArg3);
        return (unsigned char)nLocal9;
    }
    Object_144034030_1 tLocal10;
    sub_0000000144044780(&tLocal10, pLocal4, (void*)sub_0000000144040940);
    pLocal4 = 0;
    void* pLocal11 = &pArg1->n158;
    sub_0000000144046BE0(pLocal11, &tLocal10);
    pArg2->n00 = (int)(long long)((char*)sub_000000014404FE20(&pArg1->n158) - 1);
    bool nLocal12 = !nLocal7;
    sub_0000000144049020(&tLocal10);
    FreeBuffer(*(Buffer*)pArg3);
    return (unsigned char)nLocal12;
}
