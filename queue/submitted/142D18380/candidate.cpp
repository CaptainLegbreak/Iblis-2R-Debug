// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D18380;
struct Object_142D18380_1;
struct Object_142D18380
{
    unsigned int n00;                   // 0x00
};
struct Object_142D18380_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

extern char g_000000014AFCC1EC[];   // 0x000000014AFCC1EC
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
bool sub_0000000142D4A360(void*, void*);   // 0x0000000142D4A360

// 0x0000000142D18380
bool sub_0000000142D18380(void* pArg1, Object_142D18380_1* pArg2)
{
    return ((Object_142D18380*)sub_00000001403888E0(&pArg2->nC0))->n00 < 4 && !sub_0000000142D4A360(g_000000014AFCC1EC, (void*)(unsigned long long)((Object_142D18380*)sub_00000001403888E0(&pArg2->nC0))->n00);
}
