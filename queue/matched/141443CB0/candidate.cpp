// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_141443CB0;
struct Object_141443CB0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x14F];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x367];
};

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
void sub_00000001414455F0(void*, void*);   // 0x00000001414455F0
bool sub_000000014144F130(void*);   // 0x000000014144F130
void* sub_0000000141450920(void*);   // 0x0000000141450920
void* sub_0000000141450C60(void*);   // 0x0000000141450C60
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141443CB0
void sub_0000000141443CB0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    D2Record141374A40Strc* pLocal2 = (D2Record141374A40Strc*)sub_000000014105E810(pLocal1, nArg2);
    if (pLocal2)
    {
        void* pLocal3 = pArg1;
        Object_141443CB0* pLocal4 = (Object_141443CB0*)sub_0000000141450920(pLocal3);
        for (Object_141443CB0* pLocal5 = (Object_141443CB0*)sub_0000000141450C60(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            Object_141443CB0* pLocal6 = pLocal4;
            if (sub_000000014144F130(&pLocal6->n88))
            {
                void* pLocal7 = &pLocal6->n88;
                sub_00000001414455F0(pLocal7, sub_00000001406E8540(pLocal2));
            }
            if (sub_000000014144F130(&pLocal6->n1D8))
            {
                void* pLocal8 = &pLocal6->n1D8;
                sub_00000001414455F0(pLocal8, sub_00000001406E8540(pLocal2));
            }
        }
    }
}
