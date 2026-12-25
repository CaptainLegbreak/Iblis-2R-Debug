// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F1BE0;
struct Object_1404F1BE0_1;
struct Object_140508F80_1;
struct Object_1404F1BE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1404F1BE0
{
    void* _unk0x00[3];
};

extern char g_0000000145C1EED8[];   // 0x0000000145C1EED8
extern char g_0000000149D6D180[];   // 0x0000000149D6D180
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140503870(void*, void*, void*, unsigned char);   // 0x0000000140503870
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140508F40(void*);   // 0x0000000140508F40
void* sub_0000000140508F80(Object_140508F80_1*);   // 0x0000000140508F80
void sub_0000000140509000(void*);   // 0x0000000140509000

// 0x00000001404F1BE0
void ProcessServerMissiles()
{
    Object_1404F1BE0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C1EED8, 1);
    Object_1404F1BE0_1 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_0000000140508F80((Object_140508F80_1*)g_0000000149D6D180);
    void* pLocal6 = sub_0000000140508F40(g_0000000149D6D180);
    unsigned char nLocal7;
    sub_0000000140503870(&nLocal7, pLocal6, pLocal5, nLocal4);
    sub_0000000140509000(g_0000000149D6D180);
    sub_000000014033AAB0(&tLocal1);
}
