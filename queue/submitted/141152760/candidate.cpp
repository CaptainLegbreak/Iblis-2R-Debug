// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141152760;
struct Object_141152760_1;
struct Object_141152760_1
{
    void* _unk0x00[5];
};
struct Object_141152760
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_0000000145E6ABDE;   // 0x0000000145E6ABDE
void sub_000000014122D090(void*, unsigned char);   // 0x000000014122D090
void* sub_000000014129D8C0(void*, void*, unsigned char);   // 0x000000014129D8C0
// iblis: differs this caller does not show the class behind the pointer
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7410(void*);   // 0x00000001416F7410

// 0x0000000141152760
void sub_0000000141152760(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7410(EntitySystem::GetInstance());
    Object_141152760 tLocal2 = {};
    Object_141152760_1 tLocal3;
    void* pLocal4 = sub_000000014129D8C0(pLocal1, &tLocal3, g_0000000145E6ABDE);
    unsigned char nLocal5 = tLocal2.n00;
    sub_000000014122D090(pLocal4, nLocal5);
}
