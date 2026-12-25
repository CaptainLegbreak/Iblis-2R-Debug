// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144806B80;
struct Object_144806B80_1;
struct Object_144806B80_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_144806B80
{
    void* _unk0x00[2];
};

extern char g_0000000148FB34B0[];   // 0x0000000148FB34B0
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void sub_0000000144806CF0(void*, int);   // 0x0000000144806CF0

// 0x0000000144806B80
void AddLocale(Object_144806B80_1* pArg1, int nArg2)
{
    Object_144806B80 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000148FB34B0, 1);
    sub_000000014033ABD0(&pArg1->n50, 0);
    sub_0000000144806CF0(pArg1, nArg2);
    sub_000000014033AAB0(&tLocal1);
}
