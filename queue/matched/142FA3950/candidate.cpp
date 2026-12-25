// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA3950;
struct Object_142FA3950_1;
struct Object_142FA3950_2;
struct Object_142FBD980;
struct Object_142FA3950_2
{
    void* _unk0x00[2];
};
struct Object_142FA3950_1
{
    void* _unk0x00[2];
};
struct Object_142FA3950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xDF];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x5F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x1F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    int n198;                               // 0x198
    char _unk0x19C[0x4];
    void* p1A0;                             // 0x1A0
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001410631B0(void*, void*);   // 0x00000001410631B0
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014107A2A0(void*, void*);   // 0x000000014107A2A0
void sub_000000014109B230(void*, int);   // 0x000000014109B230
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
float sub_0000000142C9CFA0(void*);   // 0x0000000142C9CFA0
void* sub_0000000142FBA360(void*, void*);   // 0x0000000142FBA360
void* sub_0000000142FBB5E0(void*, void*);   // 0x0000000142FBB5E0
void sub_0000000142FBD980(Object_142FBD980*);   // 0x0000000142FBD980
void sub_0000000142FBF5B0(void*);   // 0x0000000142FBF5B0
void sub_0000000142FBF6D0(void*);   // 0x0000000142FBF6D0

// 0x0000000142FA3950
void sub_0000000142FA3950(Object_142FA3950* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000141133560(pLocal1, pArg1->n198))
    {
        sub_000000014109B230(pLocal1, pArg1->n198);
        pArg1->n198 = sub_000000014066A710(g_0000000145C6B138);
    }
    pArg1->p1A0 = nullptr;
    Object_142FA3950_1 tLocal2;
    sub_0000000142FBA360(&tLocal2, nullptr);
    sub_0000000142FBB5E0(&pArg1->n140, &tLocal2);
    sub_0000000142C9CFA0(&tLocal2);
    sub_0000000142FBD980((Object_142FBD980*)(&pArg1->n00));
    void* pLocal3 = &pArg1->nE0;
    Object_142FA3950_2 tLocal4;
    sub_00000001410631B0(&tLocal4, nullptr);
    sub_000000014107A2A0(pLocal3, &tLocal4);
    sub_0000000141066CA0(&tLocal4);
    sub_0000000142FBF6D0(&pArg1->n150);
    sub_0000000142FBF5B0(&pArg1->n170);
}
