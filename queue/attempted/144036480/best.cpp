// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_144036480;
struct Object_144036480_1;
struct Object_144036480_2;
struct Object_144036480_3;
struct Object_144036480_4;
struct Object_144036480
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
};
struct Object_144036480_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144036480_2
{
    void* p00;                          // 0x00
    char _unk0x08[0xC];
    int n14;                            // 0x14
};
struct Object_144036480_3
{
    void* _unk0x00[5];
};
struct Object_144036480_4
{
    void* _unk0x00[6];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void sub_0000000144040840(int, Buffer*, int);   // 0x0000000144040840
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_00000001440725D0(void*);   // 0x00000001440725D0
int sub_0000000144074130(void*, void*);   // 0x0000000144074130

// 0x0000000144036480
bool sub_0000000144036480(Object_144036480* pArg1, void* pArg2)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x7FE, 2, (void*)"Attempted to stop a invalid/blank AudioInstance");
        }
        return false;
    }
    Object_144036480_2* pLocal1 = (Object_144036480_2*)sub_000000014404EC30(&((Object_144036480_1*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1 || !pLocal1->p00)
    {
        return true;
    }
    pLocal1->n14 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = pLocal1->p00;
    int nLocal4 = sub_0000000144074130(pLocal3, &pLocal2);
    if (nLocal4)
    {
        Object_144036480_3 tLocal6;
        void* pLocal5 = &tLocal6;
        unsigned char nLocal7;
        sub_0000000144040840(2, (Buffer*)sub_00000001403353E0(pLocal5, (void const*)"Failed to get UserData on Stop:", (unsigned long long)sub_0000000140335370(&nLocal7)), nLocal4);
    }
    nLocal4 = sub_00000001440725D0(pLocal1->p00);
    if (nLocal4 && nLocal4 != 11)
    {
        Object_144036480_4 tLocal9;
        void* pLocal8 = &tLocal9;
        unsigned char nLocal10;
        sub_0000000144040840(2, (Buffer*)sub_00000001403353E0(pLocal8, (void const*)"Failed to stop AudioInstance:", (unsigned long long)sub_0000000140335370(&nLocal10)), nLocal4);
        return false;
    }
    pLocal1->p00 = 0;
    return true;
}
