// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411499D0;
struct Object_1411499D0_1;
struct Object_1411499D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1411499D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
bool sub_0000000141254770(void*, int);   // 0x0000000141254770
void* sub_00000001413ADBD0(void*);   // 0x00000001413ADBD0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
float sub_0000000142EB5400(void*);   // 0x0000000142EB5400
void sub_0000000142EB5450(void*, float);   // 0x0000000142EB5450
float sub_0000000142EB5490(void*);   // 0x0000000142EB5490
void sub_0000000142EB54C0(void*, float);   // 0x0000000142EB54C0
bool sub_0000000142FC4AC0(void*, int, void*, void*, float, float, unsigned char);   // 0x0000000142FC4AC0

// 0x00000001411499D0
void sub_00000001411499D0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000141254770(pLocal1, nArg3))
    {
        void* pLocal2 = sub_000000014105EC30(pLocal1, nArg4);
        void* pLocal3 = sub_000000014105EC30(pLocal1, nArg3);
        unsigned char nLocal4;
        if (pLocal2 && pLocal3 && (nLocal4 = sub_0000000142FC4AC0(pLocal3, nArg3, pArg2, sub_00000001413ADBD0(pLocal2), 1.0f, 0.0f, 0)))
        {
            Object_1411499D0* pLocal5 = (Object_1411499D0*)sub_00000001406E0F70(pLocal1, nArg4);
            Object_1411499D0_1* pLocal6 = (Object_1411499D0_1*)sub_00000001406E0F70(pLocal1, nArg3);
            if (pLocal5 && pLocal6)
            {
                void* pLocal7 = &pLocal6->n08;
                sub_0000000142EB5450(pLocal7, sub_0000000142EB5400(&pLocal5->n08));
                void* pLocal8 = &pLocal6->n08;
                sub_0000000142EB54C0(pLocal8, sub_0000000142EB5490(&pLocal5->n08));
            }
        }
    }
}
