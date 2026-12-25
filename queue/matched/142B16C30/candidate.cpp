// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B16C30;
struct Object_142B16C30_1;
struct Object_142B16C30_2;
struct sub_000000014AFC34F0_Static;
struct Object_142B16C30_2
{
    void* _unk0x00[2];
};
struct Object_142B16C30_1
{
    void* _unk0x00[2];
};
struct Object_142B16C30
{
    void* _unk0x00[4];
};
struct sub_000000014AFC34F0_Static
{
    sub_000000014AFC34F0_Static();   // 0x0000000140571D30
    ~sub_000000014AFC34F0_Static();   // 0x00000001405723A0
    void* _unk0x00[12];
};

class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
    // iblis: differs its result is used here
};
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs its result is used here
int sub_0000000142AE5380();   // 0x0000000142AE5380
void sub_0000000142B19900(void*, void*);   // 0x0000000142B19900
void* sub_0000000142B1AFA0(void*, void*);   // 0x0000000142B1AFA0
void* sub_0000000142B1B190(void*, void*, void*);   // 0x0000000142B1B190
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440

// 0x0000000142B16C30
void sub_0000000142B16C30()
{
    int nLocal1 = sub_0000000142AE5380();
    if (nLocal1 == 4 || nLocal1 == 5)
    {
        static sub_000000014AFC34F0_Static s_t14AFC34F0;
        sub_0000000142991060((void*)"VFX Label Filter", nullptr, 0);
        sub_00000001439BA440(&s_t14AFC34F0, 1);
        sub_0000000142994530();
        void* pLocal2 = sub_00000001416F73F0(EntitySystem::GetInstance());
        void* pLocal3 = sub_0000000142B837F0(Renderer::GetInstance());
        Object_142B16C30 tLocal4;
        void* pLocal5 = sub_0000000142B1AFA0(pLocal2, &tLocal4);
        Object_142B16C30_1 tLocal6;
        Object_142B16C30_2 tLocal7;
        tLocal7 = *(Object_142B16C30_2*)sub_0000000142B1B190(&tLocal6, &nLocal1, &pLocal3);
        Object_142B16C30_2 tLocal8;
        tLocal8 = tLocal7;
        sub_0000000142B19900(pLocal5, &tLocal8);
    }
}
