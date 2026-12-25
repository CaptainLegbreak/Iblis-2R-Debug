// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419D50A0;
struct Object_1419D50A0_1;
struct Object_1419D50A0_2;
struct Object_1419D50A0_3;
struct Object_1419D50A0_4;
struct sub_000000014033A950_Object;
struct Object_1419D50A0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_1419D50A0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1419D50A0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1419D50A0_1
{
    void* _unk0x00[2];
};
struct Object_1419D50A0
{
    char _unk0x00[0x20];
};

extern char g_0000000146014FC8[];   // 0x0000000146014FC8
extern void* g_0000000149A42660;   // 0x0000000149A42660
extern char g_000000014AF75380[];   // 0x000000014AF75380
extern unsigned char g_000000014AF75388;   // 0x000000014AF75388
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403DD960(void*, void*);   // 0x00000001403DD960
void sub_00000001404772F0(void*);   // 0x00000001404772F0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
int sub_000000014197C4A0();   // 0x000000014197C4A0
void* sub_00000001419D0840(void*, void*, int, void*);   // 0x00000001419D0840
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};
void* sub_00000001419D5BC0();   // 0x00000001419D5BC0
void sub_00000001419D6480(void*, unsigned char);   // 0x00000001419D6480
void sub_00000001419D66B0(void*, unsigned char, unsigned char);   // 0x00000001419D66B0

// 0x00000001419D50A0
void Load()
{
    if (!sub_000000014197C4A0())
        return;
    if (g_000000014AF75388)
        return;
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = g_0000000149A42660;
    Object_1419D50A0 tLocal3;
    sub_00000001419D0840(pLocal1, &tLocal3, 0, pLocal2);
    if (!sub_0000000140477AE0(&tLocal3))
    {
        void* pLocal4;
        sub_0000000140339D20(&pLocal4, g_000000014AF75380);
        void* pLocal5 = sub_00000001419D5BC0();
        sub_00000001403DD960(pLocal5, (void*)"{}");
        g_000000014AF75388 = 1;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
        sub_00000001404772F0(&tLocal3);
        return;
    }
    Object_1419D50A0_1 tLocal6;
    sub_000000014033A3B0(&tLocal6, g_0000000146014FC8, 1);
    Object_1419D50A0_2 tLocal7 = {};
    Object_1419D50A0_3 tLocal8 = {};
    void* pLocal9 = sub_0000000140477BC0(&tLocal3);
    unsigned char nLocal10 = tLocal7.n00;
    unsigned char nLocal11 = tLocal8.n00;
    sub_00000001419D66B0(pLocal9, nLocal11, nLocal10);
    sub_000000014033AAB0(&tLocal6);
    Object_1419D50A0_4 tLocal12 = {};
    void* pLocal13 = sub_0000000140477BC0(&tLocal3);
    unsigned char nLocal14 = tLocal12.n00;
    sub_00000001419D6480(pLocal13, nLocal14);
    sub_00000001404772F0(&tLocal3);
}
