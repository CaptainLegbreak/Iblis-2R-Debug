// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403353E0;
struct Object_144034640;
struct Object_1403353E0
{
    Object_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    Object_1403353E0(const Object_1403353E0&);
    void* _unk0x00[5];
};
struct Object_144034640
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x88];
    unsigned char n158;                 // 0x158
};
struct Interface_144034640
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_0000000144040840(int, Object_1403353E0, int);   // 0x0000000144040840
// iblis: differs an object is passed by value
void* sub_000000014404A0A0(void*, void*);   // 0x000000014404A0A0
void* sub_000000014404A200(void*);   // 0x000000014404A200
void* sub_000000014404FE20(void*);   // 0x000000014404FE20
int sub_00000001440749C0(void*, float);   // 0x00000001440749C0

// 0x0000000144034640
bool sub_0000000144034640(Object_144034640* pArg1, unsigned int nArg2, float fArg3)
{
    if (!((Interface_144034640*)pArg1)->vf5())
    {
        return false;
    }
    if ((void*)(unsigned long long)nArg2 >= sub_000000014404FE20(&pArg1->n158))
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x55A, 1, (void*)"Attempted to set the volume of a channelgroup that does not exist");
        }
        return false;
    }
    void* pLocal1 = &pArg1->n158;
    void* pLocal2 = sub_000000014404A200(sub_000000014404A0A0(pLocal1, (void*)(unsigned long long)nArg2));
    int nLocal3 = sub_00000001440749C0(pLocal2, fArg3);
    if (nLocal3)
    {
        unsigned char nLocal4;
        sub_0000000144040840(1, Object_1403353E0((void const*)"Failed to set the volume on the channel group", (unsigned long long)Allocator_143E5C680(&nLocal4)), nLocal3);
        return false;
    }
    return !nLocal3;
}
