// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414472A0_1;
struct Object_141495F10;
struct Object_141499710;
struct Object_141499830;
struct Object_141499830_2;
struct Object_141495F10
{
    char _unk0x00[0x30];
};
struct Object_141499830_2
{
    char _unk0x00[0x90];
};

void* sub_00000001406E6670(void*);   // 0x00000001406E6670
float sub_0000000141061040(void*);   // 0x0000000141061040
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014128E540(void*, int);   // 0x000000014128E540
void* sub_00000001413AD730(void*);   // 0x00000001413AD730
void sub_00000001414472A0(Object_1414472A0_1*, void*, float, float);   // 0x00000001414472A0
unsigned char sub_0000000141499710(Object_141499710*, unsigned int, float*);   // 0x0000000141499710
unsigned char sub_0000000141499830(Object_141499830*, unsigned int, Object_141499830_2*);   // 0x0000000141499830
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_000000014300BF80(void*, int, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80

// 0x0000000141495F10
void sub_0000000141495F10(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_1414472A0_1* pLocal2 = (Object_1414472A0_1*)sub_000000014128E540(pLocal1, nArg2);
    if (pLocal2)
    {
        Object_141499830_2 tLocal3;
        sub_0000000141061040(&tLocal3);
        Object_141499830* pLocal4 = (Object_141499830*)sub_00000001406E6670(pArg1);
        Object_141499710* pLocal5;
        Object_141499710* pLocal6;
        float fLocal7;
        float fLocal8;
        if (sub_0000000141499830(pLocal4, 0, &tLocal3) && (pLocal6 = (Object_141499710*)sub_00000001406E6670(pArg1), sub_0000000141499710(pLocal6, 1, &fLocal7)) && (pLocal5 = (Object_141499710*)sub_00000001406E6670(pArg1), sub_0000000141499710(pLocal5, 2, &fLocal8)))
        {
            sub_00000001414472A0(pLocal2, &tLocal3, fLocal7, fLocal8);
            void* pLocal9 = sub_00000001413AD730(sub_0000000142EC2920());
            void* pLocal10 = pArg1;
            Object_141495F10 tLocal11;
            sub_000000014300BF80(pLocal9, nArg2, pLocal10, &tLocal11, 0, 1, 1);
        }
    }
    sub_0000000141066AE0(pArg1);
}
