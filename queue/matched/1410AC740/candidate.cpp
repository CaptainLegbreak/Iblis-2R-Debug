// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410AC740;
struct Object_1410AC740_1;
struct Object_1410AC740_2;
struct Object_1410AC740_2
{
    void* _unk0x00[5];
};
struct Object_1410AC740_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1410AC740
{
    unsigned char n00;                      // 0x00
};

void sub_00000001410E67A0(void*, unsigned char);   // 0x00000001410E67A0
void* sub_0000000141100100(void*, void*, unsigned char);   // 0x0000000141100100
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001410AC740
void sub_00000001410AC740(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_1410AC740 tLocal2 = {};
    Object_1410AC740_1 tLocal3 = {};
    Object_1410AC740_2 tLocal4;
    void* pLocal5 = sub_0000000141100100(pLocal1, &tLocal4, tLocal2.n00);
    unsigned char nLocal6 = tLocal3.n00;
    sub_00000001410E67A0(pLocal5, nLocal6);
}
