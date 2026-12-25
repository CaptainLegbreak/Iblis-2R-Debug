// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_141452930;
struct Object_141452930_1;
struct Object_141452930_2;
struct UNIT;
struct Object_141452930_2
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
};
struct Object_141452930_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_141452930
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

extern char g_0000000145ECBF09[];   // 0x0000000145ECBF09
extern char g_000000014AAC3EC0[];   // 0x000000014AAC3EC0
extern unsigned int g_000000014AAC3FF4;   // 0x000000014AAC3FF4
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_0000000140508E30(void*);   // 0x0000000140508E30
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_0000000141119D50();   // 0x0000000141119D50
float sub_0000000141420900(float);   // 0x0000000141420900
void* sub_0000000141456EB0(void*, void*);   // 0x0000000141456EB0
void* sub_0000000141458700(void*);   // 0x0000000141458700
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
int sub_000000014295AE10(void*, void*, int, int, void*, float, float, void*, int);   // 0x000000014295AE10

// 0x0000000141452930
void sub_0000000141452930(Object_141452930_2* pArg1)
{
    if (sub_0000000142959C00((char const*)"Camera Translation", 0))
    {
        sub_000000014107FCD0();
        sub_00000001429513A0((void*)"Legacy Mode Transition Time", &((Object_141452930*)sub_0000000141119D50())->n28, 0.01f, 0.0f, 1e+01f, (void*)"%.3f", 1.0f);
        UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
        if (!pLocal1)
            return;
        Object_141452930_1 tLocal2;
        tLocal2.f00 = sub_0000000141420900((float)((unsigned int)UnitGetGameX(pLocal1) / 5));
        tLocal2.f04 = sub_0000000141420900((float)((unsigned int)UnitGetGameY(pLocal1) / 5));
        static long long s_n14AAC3EB0 = *(long long*)&tLocal2;
        void* pLocal3 = sub_0000000140388C40(&tLocal2, &s_n14AAC3EB0);
        float fLocal4 = sub_0000000140508E30(&pLocal3) / pArg1->f18;
        *(float*)sub_0000000141456EB0(g_000000014AAC3EC0, (void*)(unsigned long long)g_000000014AAC3FF4) = fLocal4;
        g_000000014AAC3FF4 = (g_000000014AAC3FF4 + 1) % 64;
        s_n14AAC3EB0 = *(long long*)&tLocal2;
        void* pLocal5;
        void* pLocal6 = *(void**)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 8e+01f);
        void* pLocal7 = pLocal6;
        unsigned int nLocal8 = g_000000014AAC3FF4;
        void* pLocal9 = sub_0000000141458700(g_000000014AAC3EC0);
        sub_000000014295AE10(g_0000000145ECBF09, pLocal9, 64, nLocal8, nullptr, 0.0f, 2048.0f, pLocal7, 4);
    }
}
