// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053BB40;
struct Object_14053BB40
{
    void* _unk0x00[3];
};

extern char g_0000000145C2B8D0[];   // 0x0000000145C2B8D0
extern int g_0000000149DC75B0;   // 0x0000000149DC75B0
extern int g_0000000149DC75C0;   // 0x0000000149DC75C0
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140542170(int);   // 0x0000000140542170
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
int sub_0000000143701630();   // 0x0000000143701630

// 0x000000014053BB40
void GFXProcessGameGfxLists(int nArg1)
{
    Object_14053BB40 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C2B8D0, 1);
    nArg1 = nArg1 == 0 && sub_0000000140FFCA80() ? 0 : 1;
    if (g_0000000149DC75C0 != 0 || (unsigned int)sub_0000000143701630() >= g_0000000149DC75B0 + 600)
    {
        sub_0000000140542170(nArg1);
        g_0000000149DC75B0 = sub_0000000143701630();
    }
    sub_000000014033AAB0(&tLocal1);
}
