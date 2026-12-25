// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410A1A40;
struct Object_1410E73B0_Arg2;
struct Object_141101650;
struct Object_1410E73B0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1410A1A40
{
    void* _unk0x00[2];
};
struct Object_141101650
{
    void* _unk0x00[2];
};

void sub_00000001410B1FB0();   // 0x00000001410B1FB0
void sub_00000001410E73B0(void*, Object_1410E73B0_Arg2);   // 0x00000001410E73B0
void* sub_00000001410FFD60(void*, void*);   // 0x00000001410FFD60
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141101650(Object_141101650*, void**, float*);   // 0x0000000141101650
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7410(void*);   // 0x00000001416F7410

// 0x00000001410A1A40
void sub_00000001410A1A40(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_00000001416F7410(EntitySystem::GetInstance());
    void* pLocal2;
    void* pLocal3 = sub_00000001410FFD60(pLocal1, &pLocal2);
    Object_141101650 tLocal4;
    Object_1410A1A40 tLocal5;
    tLocal5 = *(Object_1410A1A40*)sub_0000000141101650(&tLocal4, &pLocal1, &fArg2);
    sub_00000001410E73B0(pLocal3, *(Object_1410E73B0_Arg2*)(&tLocal5));
    sub_00000001410B1FB0();
}
