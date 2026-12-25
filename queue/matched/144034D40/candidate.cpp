// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403353E0;
struct Object_144034D40;
struct Object_1403353E0
{
    Object_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    Object_1403353E0(const Object_1403353E0&);
    void* _unk0x00[5];
};
struct Object_144034D40
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0xA8];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x88];
    unsigned char n158;                 // 0x158
};
struct Interface_144034D40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};

extern void* g_0000000149C9A320;   // 0x0000000149C9A320
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_0000000144040840(int, Object_1403353E0, int);   // 0x0000000144040840
// iblis: differs an object is passed by value
void* sub_000000014404A0A0(void*, void*);   // 0x000000014404A0A0
void* sub_000000014404EBD0(void*);   // 0x000000014404EBD0
void* sub_000000014404FE20(void*);   // 0x000000014404FE20
int sub_000000014406EB20(void*, void*);   // 0x000000014406EB20
int sub_0000000144074FA0(void*, void*);   // 0x0000000144074FA0

// 0x0000000144034D40
bool sub_0000000144034D40(Object_144034D40* pArg1, unsigned int nArg2)
{
    if (!((Interface_144034D40*)pArg1)->vf5())
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x5C0, 1, g_0000000149C9A320);
        }
        return false;
    }
    bool nLocal1 = (void*)(unsigned long long)nArg2 < sub_000000014404FE20(&pArg1->n158);
    if (!nLocal1)
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x5C7, 1, (void*)"The target channelID is invalid");
        }
        return false;
    }
    void* pLocal2 = 0;
    void* pLocal3 = pArg1->p18;
    int nLocal4 = sub_000000014406EB20(pLocal3, &pLocal2);
    if (nLocal4)
    {
        unsigned char nLocal5;
        sub_0000000144040840(1, Object_1403353E0((void const*)"Failed to get the master channel", (unsigned long long)Allocator_143E5C680(&nLocal5)), nLocal4);
        return false;
    }
    void* pLocal6 = &pArg1->n158;
    void* pLocal7 = sub_000000014404EBD0(sub_000000014404A0A0(pLocal6, (void*)(unsigned long long)nArg2));
    nLocal4 = sub_0000000144074FA0(pLocal2, pLocal7);
    if (nLocal4)
    {
        unsigned char nLocal8;
        sub_0000000144040840(1, Object_1403353E0((void const*)"Failed to clear the parent of a channel group", (unsigned long long)Allocator_143E5C680(&nLocal8)), nLocal4);
        return false;
    }
    return !nLocal4;
}
