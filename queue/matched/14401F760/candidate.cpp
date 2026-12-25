// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14401F760;
struct Object_14401F760
{
    char _unk0x00[0x340];
    unsigned char n340;                 // 0x340
    char _unk0x341[0xF];
    unsigned char n350;                 // 0x350
};

extern char g_00000001489EACBA[];   // 0x00000001489EACBA
void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
void sub_0000000140F877F0(void*);   // 0x0000000140F877F0

// 0x000000014401F760
void sub_000000014401F760(Object_14401F760* pArg1)
{
    sub_0000000140F877F0(&pArg1->n340);
    sub_000000014040E430(&pArg1->n350, g_00000001489EACBA);
}
