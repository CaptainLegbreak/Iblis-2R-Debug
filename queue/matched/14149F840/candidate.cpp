// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149F840;
struct Object_14149F840
{
    unsigned char n00;                      // 0x00
};

void sub_00000001414B6360(void*, void*);   // 0x00000001414B6360
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001414BD2E0(void*, void*, unsigned char);   // 0x00000001414BD2E0
void* sub_00000001414BE4B0(void*, void*);   // 0x00000001414BE4B0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014149F840
void sub_000000014149F840(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_14149F840 tLocal2 = {};
    void* pLocal3;
    void* pLocal4 = sub_00000001414BD2E0(pLocal1, &pLocal3, tLocal2.n00);
    void* pLocal5;
    void* pLocal6 = *(void**)sub_00000001414BE4B0(&pLocal5, &pLocal1);
    sub_00000001414B6360(pLocal4, pLocal6);
}
