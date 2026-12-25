// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_1410249B0;
struct Object_142F163E0;
struct Object_142F163E0_1;
struct Object_142F163E0_2;
struct Object_142F163E0_3;
struct Object_142F163E0_3
{
    char _unk0x00[0x30];
};
struct Object_142F163E0_2
{
    char _unk0x00[0x30];
};
struct Object_142F163E0_1
{
    void* _unk0x00[12];
};
struct Object_142F163E0
{
    char _unk0x00[0x2F];
    unsigned char n2F;                      // 0x2F
};

extern void* g_0000000149A6A5D8[];   // 0x0000000149A6A5D8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
float sub_0000000140877DB0(void*);   // 0x0000000140877DB0
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
bool sub_000000014295B8D0(void*, unsigned char);   // 0x000000014295B8D0
float sub_000000014295C580();   // 0x000000014295C580
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429976D0();   // 0x00000001429976D0
int sub_00000001429976F0();   // 0x00000001429976F0
bool sub_0000000142999650(int);   // 0x0000000142999650
void sub_0000000142B82160(unsigned char*, unsigned char);   // 0x0000000142B82160
void* sub_0000000142E74CA0(void*, unsigned char);   // 0x0000000142E74CA0

// 0x0000000142F163E0
void sub_0000000142F163E0(Object_1410249B0* pArg1)
{
    sub_0000000142996790(0.0f, -1.0f);
    unsigned char nLocal1 = ((Object_142F163E0*)sub_00000001410249B0(pArg1))->n2F;
    Object_142F163E0_1 tLocal2;
    sub_00000001405715E0(&tLocal2);
    Object_142F163E0_2 tLocal3;
    sub_00000001404109E0(&tLocal2, (void*)"Platform Emulation: %s", sub_000000014033DC20(sub_0000000142E74CA0(&tLocal3, nLocal1)));
    sub_0000000140877DB0(&tLocal3);
    if (sub_000000014295B8D0(sub_000000014033DC20(&tLocal2), 1))
    {
        for (int nLocal4 = 0; nLocal4 < 5; ++nLocal4)
        {
            void* pLocal5;
            ImVec2* pLocal6 = (ImVec2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f);
            Object_142F163E0_3 tLocal7;
            void* pLocal8 = sub_000000014033DC20(sub_0000000142E74CA0(&tLocal7, (unsigned char)nLocal4));
            bool bLocal9 = sub_0000000142959ED0((char const*)pLocal8, false, 0, *pLocal6);
            sub_0000000140877DB0(&tLocal7);
            if (bLocal9)
                sub_0000000142B82160((unsigned char*)pArg1, (unsigned char)nLocal4);
            if (sub_0000000142999650(0))
            {
                sub_00000001429976D0();
                sub_000000014294E2D0((void*)"%s", g_0000000149A6A5D8[nLocal4]);
                sub_00000001429976F0();
            }
        }
        sub_000000014295C580();
    }
    sub_0000000140572060(&tLocal2);
}
