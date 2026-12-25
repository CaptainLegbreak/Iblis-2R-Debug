// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403673C0;
struct Object_140367560;
struct Object_1410407E0;
struct Object_1410407E0_1;
struct Object_1410407E0_2;
struct Object_1410407E0_3;
struct Object_1410407E0
{
    int n00;                            // 0x00
};
struct Object_1410407E0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1410407E0_2
{
    long long _unk0x00[27];
};
struct Object_1410407E0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

extern int g_00000001499F88A4;   // 0x00000001499F88A4
extern int g_000000014AA38400;   // 0x000000014AA38400
extern int g_000000014AA38404;   // 0x000000014AA38404
extern char g_000000014AA38408[];   // 0x000000014AA38408
extern char g_000000014AA38438[];   // 0x000000014AA38438
extern void* g_000000014AA48038;   // 0x000000014AA48038
extern unsigned long long g_000000014AA48040;   // 0x000000014AA48040
// iblis: differs the object is seen here through a placeholder type of this unit
extern unsigned char g_000000014AA4B683;   // 0x000000014AA4B683
void sub_00000001403673C0(Object_1403673C0*);   // 0x00000001403673C0
void sub_0000000140367560(Object_140367560*, unsigned short);   // 0x0000000140367560
void* sub_000000014038F960();   // 0x000000014038F960
void* bcMax(void*, void*);   // 0x00000001404AA3B0
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
bool sub_000000014103EDC0();   // 0x000000014103EDC0
void* sub_0000000141041C40(int);   // 0x0000000141041C40
void sub_0000000141041C90(void*);   // 0x0000000141041C90
int sub_0000000141057930(void*);   // 0x0000000141057930
bool sub_000000014106B300(void*);   // 0x000000014106B300
void* sub_000000014106B420(void*);   // 0x000000014106B420
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
void* sub_000000014107FCD0();   // 0x000000014107FCD0
namespace TranslationManager { 
void Initialize(void*);   // 0x000000014107FD50
}
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_00000001416F7970(void*);   // 0x00000001416F7970
int sub_0000000142A4D500(void*, int);   // 0x0000000142A4D500
void sub_0000000142A4D630();   // 0x0000000142A4D630
namespace StreamingComponents { 
void ProcessStreamingComponents(void*);   // 0x0000000142A4D670
}
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
namespace TextureCache { 
void Tick(void*);   // 0x0000000142D76D40
}
bool sub_0000000142D77250(void*);   // 0x0000000142D77250
bool sub_0000000143705C90();   // 0x0000000143705C90

// 0x00000001410407E0
void sub_00000001410407E0()
{
    if (!g_000000014AA4B683)
    {
        TranslationManager::Initialize(sub_000000014107FCD0());
        g_000000014AA4B683 = 1;
    }
    sub_00000001416F7970(EntitySystem::GetInstance());
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    int nLocal2 = 10;
    if (PrismCutsceneIsPlaying())
    {
        g_00000001499F88A4 = 10;
    }
    int nLocal3 = 1;
    if (g_000000014AA38400 == 1 || g_000000014AA38400 == 2)
    {
        int nLocal4 = g_00000001499F88A4 - 1;
        int nLocal5 = 0;
        g_00000001499F88A4 = ((Object_1410407E0*)bcMax(&nLocal5, &nLocal4))->n00;
        nLocal3 = 2;
        if (!sub_000000014103EDC0())
        {
            int nLocal6 = sub_0000000143705C90() ? 5 : 2;
            int nLocal7 = g_00000001499F88A4 > 0 ? nLocal6 : 10;
            nLocal3 *= nLocal7;
        }
    }
    int nLocal8 = 0;
    for (; nLocal8 < nLocal3; ++nLocal8)
    {
        sub_0000000142A4D630();
        StreamingComponents::ProcessStreamingComponents(pLocal1);
        TextureCache::Tick(sub_000000014038F960());
    }
    void* pLocal9 = sub_0000000141041C40(g_000000014AA38404);
    if (pLocal9)
    {
        sub_0000000141041C90(pLocal9);
    }
    if (g_000000014AA38400 == 1)
    {
        g_000000014AA48038 = 0;
        if (sub_000000014106B300(g_000000014AA38408))
        {
            void* pLocal10 = sub_00000001406806C0(sub_000000014106B420(g_000000014AA38408));
            void* pLocal11 = pLocal10;
            Object_1410407E0_1* pLocal12 = (Object_1410407E0_1*)sub_00000001410784E0(pLocal11);
            void* pLocal13 = sub_000000014107A060(pLocal11);
            for (; pLocal12 != pLocal13; pLocal12 = (Object_1410407E0_1*)(&pLocal12->n04))
            {
                int nLocal14 = pLocal12->n00;
                unsigned long long nLocal15 = (long long)sub_0000000142A4D500(pLocal1, nLocal14);
                void* pLocal16 = g_000000014AA48038;
                g_000000014AA48038 = (char*)pLocal16 + nLocal15;
            }
            if (!sub_0000000142D77250(sub_000000014038F960()) && !g_000000014AA48038)
            {
                if (!PrismCutsceneIsPlaying())
                {
                    void* pLocal17 = Renderer::GetInstance();
                    sub_0000000140367560((Object_140367560*)pLocal17, 0xFFFF);
                    sub_00000001403673C0((Object_1403673C0*)Renderer::GetInstance());
                }
                g_000000014AA38400 = 2;
            }
        }
    }
    if (g_000000014AA38400 == 2)
    {
        g_000000014AA48040 = 0;
        unsigned long long nLocal18 = 0;
        for (; nLocal18 < (unsigned long long)(unsigned int)sub_0000000141057930(g_000000014AA38438); ++nLocal18)
        {
            if (sub_000000014067AF70((Object_1410407E0_2*)g_000000014AA38438 + (nLocal18)))
            {
                void* pLocal19 = sub_00000001406806C0(sub_000000014067B010((Object_1410407E0_2*)g_000000014AA38438 + (nLocal18)));
                int nLocal20 = 0;
                void* pLocal21 = pLocal19;
                Object_1410407E0_3* pLocal22 = (Object_1410407E0_3*)sub_00000001410784E0(pLocal21);
                void* pLocal23 = sub_000000014107A060(pLocal21);
                for (; pLocal22 != pLocal23; pLocal22 = (Object_1410407E0_3*)(&pLocal22->n04))
                {
                    int nLocal24 = pLocal22->n00;
                    nLocal20 += sub_0000000142A4D500(pLocal1, nLocal24);
                }
                if (nLocal20)
                {
                    ++g_000000014AA48040;
                }
            }
        }
    }
}
