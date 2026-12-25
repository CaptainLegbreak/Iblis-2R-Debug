// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FAA920;
struct Object_140FAA920
{
    char _unk0x00[0x1110];
    unsigned char n1110;                // 0x1110
    char _unk0x1111[0xF];
    unsigned char n1120;                // 0x1120
};

extern char g_0000000145D99053[];   // 0x0000000145D99053
void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
void sub_0000000140F877F0(void*);   // 0x0000000140F877F0

// 0x0000000140FAA920
void* sub_0000000140FAA920(Object_140FAA920* pArg1)
{
    sub_0000000140F877F0(&pArg1->n1110);
    return sub_000000014040E430(&pArg1->n1120, g_0000000145D99053);
}
