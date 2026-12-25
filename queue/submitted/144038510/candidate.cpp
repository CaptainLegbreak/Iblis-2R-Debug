// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_144038510;
struct Object_144038510_1;
struct Object_144038510_2;
struct Object_144038510_3;
struct Object_144038510_4;
struct Object_144038510_5;
struct Object_144038510_6;
struct Object_144038510_7;
struct Object_144038510
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    Object_144038510_5* p90;            // 0x90
    char _unk0x98[0x30];
    void* pC8;                          // 0xC8
};
struct Object_144038510_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144038510_2
{
    void* p00;                          // 0x00
};
struct Object_144038510_3
{
    void* _unk0x00[5];
};
struct Object_144038510_4
{
    void* _unk0x00[5];
};
struct Object_144038510_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_144038510_6
{
    void* _unk0x00[5];
};
struct Object_144038510_7
{
    void* _unk0x00[6];
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_00000001415760D0(void*, void*);   // 0x00000001415760D0
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void sub_0000000144040840(int, Buffer*, int);   // 0x0000000144040840
void* sub_0000000144049DF0(void*, void*);   // 0x0000000144049DF0
void sub_000000014404E3C0(void*, void*);   // 0x000000014404E3C0
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_0000000144072610(void*, unsigned char);   // 0x0000000144072610
int sub_00000001440740E0(void*, void*);   // 0x00000001440740E0
int sub_0000000144074130(void*, void*);   // 0x0000000144074130

// 0x0000000144038510
bool sub_0000000144038510(Object_144038510* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xA47, 1, (void*)"Attempted to set pause on invalid AudioInstance");
        }
        return false;
    }
    Object_144038510_2* pLocal1 = (Object_144038510_2*)sub_000000014404EC30(&((Object_144038510_1*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1 || !pLocal1->p00)
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xA4E, 1, g_0000000149C9A328);
        }
        return false;
    }
    int nLocal4;
    if (nArg3)
    {
        void* pLocal2 = 0;
        void* pLocal3 = pLocal1->p00;
        nLocal4 = sub_0000000144074130(pLocal3, &pLocal2);
        if (nLocal4 && nLocal4 != 11)
        {
            Object_144038510_3 tLocal6;
            void* pLocal5 = &tLocal6;
            unsigned char nLocal7;
            sub_0000000144040840(1, (Buffer*)String_143E5C680(pLocal5, (void const*)"Failed to get the user data", (unsigned long long)Allocator_143E5C680(&nLocal7)), nLocal4);
        }
        void* pLocal8 = &pArg1->n70;
        sub_000000014404E3C0(pLocal8, &pLocal2);
        void* pLocal9 = pLocal1->p00;
        nLocal4 = sub_0000000144072610(pLocal9, nArg3);
        if (nLocal4)
        {
            Object_144038510_4 tLocal11;
            void* pLocal10 = &tLocal11;
            unsigned char nLocal12;
            sub_0000000144040840(1, (Buffer*)String_143E5C680(pLocal10, (void const*)"Failed to paused instance: ", (unsigned long long)Allocator_143E5C680(&nLocal12)), nLocal4);
        }
    }
    else
    {
        unsigned long long nLocal13 = (unsigned long long)(&pArg1->p90->n01);
        pArg1->p90 = (Object_144038510_5*)nLocal13;
        void* pLocal14 = (void*)nLocal13;
        if (!pLocal14)
        {
            unsigned long long nLocal15 = (unsigned long long)(&pArg1->p90->n01);
            pArg1->p90 = (Object_144038510_5*)nLocal15;
            pLocal14 = (void*)nLocal15;
        }
        void* pLocal16 = &pArg1->n70;
        sub_00000001415760D0(sub_0000000144049DF0(pLocal16, &pLocal14), pArg2);
        void* pLocal17 = pLocal1->p00;
        nLocal4 = sub_00000001440740E0(pLocal17, pLocal14);
        if (nLocal4)
        {
            Object_144038510_6 tLocal19;
            void* pLocal18 = &tLocal19;
            unsigned char nLocal20;
            sub_0000000144040840(2, (Buffer*)String_143E5C680(pLocal18, (void const*)"Failed to set the user data: ", (unsigned long long)Allocator_143E5C680(&nLocal20)), nLocal4);
            return false;
        }
        void* pLocal21 = pLocal1->p00;
        nLocal4 = sub_0000000144072610(pLocal21, nArg3);
        if (nLocal4)
        {
            Object_144038510_7 tLocal23;
            void* pLocal22 = &tLocal23;
            unsigned char nLocal24;
            sub_0000000144040840(2, (Buffer*)String_143E5C680(pLocal22, (void const*)"Failed to set the user data: ", (unsigned long long)Allocator_143E5C680(&nLocal24)), nLocal4);
        }
    }
    return !nLocal4;
}
