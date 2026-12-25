// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AD7B0;
struct Object_142B15DB0_1;
struct Object_142EC33E0;
struct Object_142EC33E0_1;
struct Object_142EC33E0_2;
struct Object_142EC33E0_3;
struct Object_142EC33E0_4;
struct Object_142EC33E0_4
{
    char _unk0x00[0x270];
};
struct Object_142EC33E0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};
struct Object_142EC33E0_2
{
    void* _unk0x00[2];
};
struct Object_142EC33E0_1
{
    void* _unk0x00[2];
};
struct Object_142EC33E0
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void sub_00000001412C7770(void*);   // 0x00000001412C7770
void* sub_00000001413AD7B0(Object_1413AD7B0*, void*);   // 0x00000001413AD7B0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142B158D0(void*);   // 0x0000000142B158D0
void* sub_0000000142B15DB0(Object_142B15DB0_1*);   // 0x0000000142B15DB0
bool sub_0000000142B24300(void*, void*);   // 0x0000000142B24300
void sub_0000000142EB4E50(void*);   // 0x0000000142EB4E50
void* sub_0000000142EC8D90(void*, int);   // 0x0000000142EC8D90
void* sub_0000000142ECA020(void*, void*, unsigned char);   // 0x0000000142ECA020
void* sub_0000000142ECD810(void*, void*);   // 0x0000000142ECD810
void* sub_0000000142ECE240(void*, void*);   // 0x0000000142ECE240

// 0x0000000142EC33E0
void sub_0000000142EC33E0(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_142EC33E0 tLocal2 = {};
    void* pLocal3;
    sub_0000000142ECA020(pLocal1, &pLocal3, tLocal2.n00);
    void* pLocal4 = &pLocal3;
    Object_142EC33E0_1 tLocal5;
    sub_0000000142ECD810(pLocal4, &tLocal5);
    Object_142EC33E0_2 tLocal6;
    sub_0000000142ECE240(pLocal4, &tLocal6);
    for (; sub_00000001406E5890(&tLocal5, &tLocal6); sub_00000001406E6B50(&tLocal5))
    {
        int nLocal7 = *(int*)sub_00000001406E6980(&tLocal5);
        Object_142EC33E0_3* pLocal8 = (Object_142EC33E0_3*)sub_0000000142EC8D90(&pLocal3, nLocal7);
        Object_1413AD7B0* pLocal9 = (Object_1413AD7B0*)(&pLocal8->n08);
        void* pLocal10;
        bool bLocal11 = sub_0000000142B24300(sub_00000001413AD7B0(pLocal9, &pLocal10), pArg1);
        sub_00000001412C7770(&pLocal10);
        if (bLocal11)
        {
            sub_0000000142EB4E50(&pLocal8->n08);
            Object_142B15DB0_1* pLocal12 = (Object_142B15DB0_1*)(&pLocal8->n278);
            Object_142EC33E0_4* pLocal13 = (Object_142EC33E0_4*)sub_0000000142B158D0(pLocal12);
            for (Object_142EC33E0_4* pLocal14 = (Object_142EC33E0_4*)sub_0000000142B15DB0(pLocal12); pLocal13 != pLocal14; ++pLocal13)
            {
                Object_142EC33E0_4* pLocal15 = pLocal13;
                sub_0000000142EB4E50(pLocal15);
            }
        }
    }
}
