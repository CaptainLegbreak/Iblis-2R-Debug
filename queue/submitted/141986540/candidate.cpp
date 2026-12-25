// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_141986540;
struct Object_142995050;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_141986540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xE7];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0xF];
    unsigned long long n1C0;                // 0x1C0
    char _unk0x1C8[0x10];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x7];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_1403D4670
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001410E12C0(void**, int);   // 0x00000001410E12C0
void sub_0000000141986F20(void*);   // 0x0000000141986F20
void* sub_0000000141990D00(void*);   // 0x0000000141990D00
int sub_00000001419910D0(void*);   // 0x00000001419910D0
void* sub_00000001419910F0(void*);   // 0x00000001419910F0
void* sub_0000000141996950(void*);   // 0x0000000141996950
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs its result is used here
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050

// 0x0000000141986540
void sub_0000000141986540(Object_141986540* pArg1)
{
    if (!pArg1->n1D8)
        return;
    void* pLocal1;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 6e+02f, 4e+02f), 4);
    if (sub_0000000142991060((void*)"Streamer", &pArg1->n1D8, 0) && sub_0000000142959C00((char const*)"Stats", 0))
    {
        void* pLocal2;
        ((ReadGuard_140782640*)(&pLocal2))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
        sub_000000014294E2D0((void*)"Loaded Files: %ld", sub_0000000141996950(&pArg1->n28));
        sub_000000014294E2D0((void*)"Cached Files: %ld / %ld", sub_00000001419910F0(&pArg1->n48), sub_0000000141990D00(&pArg1->n48));
        Object_1403D4670 tLocal3;
        if (sub_000000014294EC40((void*)"Empty Cache", sub_00000001403D4670(&tLocal3, 0.0f, 0.0f)))
            sub_0000000141986F20(&pArg1->n48);
        sub_0000000140345650(&pLocal2);
        sub_000000014294E2D0((void*)"Pending Files: %ud", sub_00000001419910D0(&pArg1->nC8));
        unsigned long long nLocal4 = (unsigned long long)sub_00000001410E12C0((void**)(&pArg1->n1E0), 0);
        unsigned long long nLocal5 = (unsigned long long)sub_00000001410E12C0((void**)(&pArg1->n1B0), 2);
        tLocal3.p08 = (void*)0x100000;
        sub_000000014294E2D0((void*)"Memory Usage: %lluMB / %lluMB (Peak: %lluMB)", nLocal5 / 0x100000, pArg1->n1C0 / 0x100000, nLocal4 / 0x100000);
    }
    sub_0000000142994530();
}
