// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_144034AB0;
struct Object_144034AB0_1;
struct Object_144034AB0
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x88];
    unsigned char n158;                 // 0x158
};
struct Object_144034AB0_1
{
    void* _unk0x00[6];
};
struct Interface_144034AB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};

extern void* g_0000000149C9A320;   // 0x0000000149C9A320
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void sub_0000000144040840(int, Buffer*, int);   // 0x0000000144040840
void* sub_000000014404A0A0(void*, void*);   // 0x000000014404A0A0
void* sub_000000014404A200(void*);   // 0x000000014404A200
void* sub_000000014404EBD0(void*);   // 0x000000014404EBD0
void* sub_000000014404FE20(void*);   // 0x000000014404FE20
int sub_0000000144074FA0(void*, void*);   // 0x0000000144074FA0

// 0x0000000144034AB0
bool sub_0000000144034AB0(Object_144034AB0* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    if (nArg2 == nArg3)
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x5A1, 1, (void*)"Attempted to set the targetChild to itself");
        }
        return false;
    }
    if (!((Interface_144034AB0*)pArg1)->vf5())
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x5A7, 1, g_0000000149C9A320);
        }
        return false;
    }
    bool nLocal1 = (void*)(unsigned long long)nArg2 < sub_000000014404FE20(&pArg1->n158) && (void*)(unsigned long long)nArg3 < sub_000000014404FE20(&pArg1->n158);
    if (!nLocal1)
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x5AE, 1, (void*)"The parent and/or targetChild channelID is invalid");
        }
        return false;
    }
    void* pLocal2 = &pArg1->n158;
    void* pLocal3 = sub_000000014404A200(sub_000000014404A0A0(pLocal2, (void*)(unsigned long long)nArg2));
    void* pLocal4 = &pArg1->n158;
    void* pLocal5 = sub_000000014404EBD0(sub_000000014404A0A0(pLocal4, (void*)(unsigned long long)nArg3));
    int nLocal6 = sub_0000000144074FA0(pLocal3, pLocal5);
    if (nLocal6)
    {
        Object_144034AB0_1 tLocal8;
        void* pLocal7 = &tLocal8;
        unsigned char nLocal9;
        sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal7, (void const*)"Failed to assign child channelgroup to parent", (unsigned long long)sub_0000000140335370(&nLocal9)), nLocal6);
        return false;
    }
    return !nLocal6;
}
