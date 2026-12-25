// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE200;
struct Object_142B9A340;
struct Object_142B9A340_1;
struct Object_142B9A340_2;
struct Object_142B9A340_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142B9A340_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142B9A340
{
    void* _unk0x00[2];
};

extern char g_00000001479BE000[];   // 0x00000001479BE000
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142C30E60(void*, int);   // 0x0000000142C30E60
void sub_0000000142C5B9D0(void*, int);   // 0x0000000142C5B9D0

// 0x0000000142B9A340
void FixDirtySecondaryParentAttachments(int nArg1, Object_1413AE200* pArg2, Object_142B9A340_2* pArg3)
{
    Object_142B9A340 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BE000, 1);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000141133560(pLocal2, sub_00000001413AE200(pArg2)))
    {
        Object_142B9A340_1* pLocal3 = (Object_142B9A340_1*)sub_0000000142C30E60(pLocal2, nArg1);
        sub_0000000140BC8B20(&pLocal3->n00, &pArg3->n08);
    }
    sub_0000000142C5B9D0(pLocal2, nArg1);
    sub_000000014033AAB0(&tLocal1);
}
