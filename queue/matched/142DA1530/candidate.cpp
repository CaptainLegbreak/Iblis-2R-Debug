// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140F82E00;
struct Object_142DA1530;
struct Object_142DA1530_1;
struct Object_142DA1530_2;
struct Object_142DA1530_3;
struct Object_142DA1530_3
{
    char _unk0x00[0x2A];
    unsigned char n2A;                      // 0x2A
};
struct Object_142DA1530_2
{
    void* _unk0x00[2];
};
struct Object_142DA1530_1
{
    char _unk0x00[0x64];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    unsigned char n68;                      // 0x68
};
struct Object_142DA1530
{
    void* _unk0x00[3];
};

extern char g_0000000147A86928[];   // 0x0000000147A86928
extern char g_0000000147A86950[];   // 0x0000000147A86950
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355620(void*, void*);   // 0x0000000140355620
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000140357520(void*);   // 0x0000000140357520
bool sub_0000000140F82E00(Object_140F82E00*);   // 0x0000000140F82E00
void* sub_00000001412CFB30(void*, void*);   // 0x00000001412CFB30
bool sub_00000001414C6090(void*);   // 0x00000001414C6090
void sub_0000000141AF5D70(void*);   // 0x0000000141AF5D70
void* sub_0000000141B9B620(void*);   // 0x0000000141B9B620
void* sub_0000000141D4D240(void*);   // 0x0000000141D4D240
bool sub_0000000142AB94A0();   // 0x0000000142AB94A0
void sub_0000000142DA37A0(void*);   // 0x0000000142DA37A0
bool sub_0000000142E0C040();   // 0x0000000142E0C040
bool sub_0000000142E0C1D0();   // 0x0000000142E0C1D0
void TryPopJob(void*);   // 0x0000000142E1FD60

// 0x0000000142DA1530
void WaitForUpdateJobs(void* pArg1)
{
    Object_142DA1530 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147A86928, 1);
    if (sub_00000001414C6090(&((Object_142DA1530_1*)pArg1)->n68))
    {
        Object_142DA1530_2 tLocal2;
        sub_000000014033A3B0(&tLocal2, g_0000000147A86950, 1);
        void* pLocal3;
        sub_0000000141D4D240(&pLocal3);
        void* pLocal4 = sub_0000000141B9B620(&pLocal3);
        while (Byte(sub_0000000140F82E00((Object_140F82E00*)(&((Object_142DA1530_3*)sub_0000000140357520(&((Object_142DA1530_1*)pArg1)->n68))->n2A))) == Byte(0))
        {
            TryPopJob(pLocal4);
        }
        sub_0000000141AF5D70(&pLocal3);
        sub_000000014033AAB0(&tLocal2);
    }
    void* pLocal5;
    sub_0000000140355620(&pLocal5, nullptr);
    sub_00000001412CFB30(&((Object_142DA1530_1*)pArg1)->n68, &pLocal5);
    sub_0000000140356950(&pLocal5);
    ((Object_142DA1530_1*)pArg1)->n64 = 0;
    if (sub_0000000142E0C040() || sub_0000000142E0C1D0() || sub_0000000142AB94A0())
        sub_0000000142DA37A0(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
