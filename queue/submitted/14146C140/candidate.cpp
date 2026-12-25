// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14146C140;
struct Object_14146C140_1;
struct Object_14146C140_2;
struct Object_14146C140_3;
struct Object_1416F78C0_1;
struct Object_14146C140_3
{
    char _unk0x00[0x50];
};
struct Object_14146C140_2
{
    char _unk0x00;
};
struct Object_14146C140_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_14146C140
{
    char _unk0x00[0x64];
    int n64;                                // 0x64
    int n68;                                // 0x68
    char _unk0x6C[0x735];
    unsigned char n7A1;                     // 0x7A1
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern int g_0000000149A06D00;   // 0x0000000149A06D00
int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_000000014110A4F0(void*);   // 0x000000014110A4F0
bool sub_0000000141409650(void*, int);   // 0x0000000141409650
void* sub_000000014146DF60(void*, void*);   // 0x000000014146DF60
void* sub_0000000141474320(void*, int);   // 0x0000000141474320
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7410(void*);   // 0x00000001416F7410
void sub_00000001416F78C0(Object_1416F78C0_1*, int, void*, int);   // 0x00000001416F78C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014146C140
void sub_000000014146C140(Object_14146C140* pArg1, unsigned char* pArg2, unsigned char nArg3)
{
    if (!nArg3)
    {
        LogWrite((char const*)"WeatherTranslation", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\weather_translation.cpp", 428, (char const*)"STOP Precipitation event received from 2D game.");
        g_0000000149A06D00 = -1;
        if (pArg1->n7A1)
            return;
    }
    void* pLocal1 = sub_00000001416F7410(EntitySystem::GetInstance());
    if (!sub_0000000141409650(pLocal1, pArg1->n64))
        return;
    Object_14146C140_1* pLocal2 = (Object_14146C140_1*)sub_0000000141474320(pLocal1, pArg1->n64);
    pLocal2->n20 = *pArg2 ? 0 : 1;
    Object_14146C140_2 tLocal3 = {};
    Object_14146C140_3 tLocal4;
    sub_000000014146DF60(&tLocal4, &tLocal3);
    Object_1416F78C0_1* pLocal5 = (Object_1416F78C0_1*)EntitySystem::GetInstance();
    int nLocal6 = pArg1->n64;
    sub_00000001416F78C0(pLocal5, nLocal6, &tLocal4, 0);
    sub_000000014110A4F0(&tLocal4);
    pArg1->n64 = sub_000000014066A710(g_0000000145C6B138);
    pArg1->n68 = -1;
}
