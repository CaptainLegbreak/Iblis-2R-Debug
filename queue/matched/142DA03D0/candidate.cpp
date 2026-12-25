// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA03D0;
struct Object_142DA03D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
bool sub_0000000141254F50(void*, int);   // 0x0000000141254F50
void* sub_0000000141473A50(void*, int);   // 0x0000000141473A50
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
    // iblis: differs this caller does not show the class behind the pointer
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000142B831B0(void*, void*, void*);   // 0x0000000142B831B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142FDADB0(void*, void*);   // 0x0000000142FDADB0

// 0x0000000142DA03D0
void* sub_0000000142DA03D0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000141254F50(pLocal1, nArg3))
        return nullptr;
    void* pLocal2 = nullptr;
    void** pLocal3 = (void**)sub_0000000140672C60(pLocal1, nArg3);
    if (pLocal3)
    {
        unsigned char* pLocal4 = Renderer::GetInstance();
        void* pLocal5;
        void* pLocal6 = &pLocal5;
        void* pLocal7 = sub_0000000141549BC0(pLocal6, sub_0000000141119BC0(*pLocal3));
        pLocal2 = sub_0000000142B831B0(pLocal4, pArg2, pLocal7);
        if (pLocal2)
        {
            sub_0000000142FDADB0(pLocal2, *pLocal3);
            Object_142DA03D0* pLocal8 = (Object_142DA03D0*)sub_0000000141473A50(pLocal1, nArg3);
            pLocal8->p00 = pLocal2;
            pLocal8->n20 = 0;
            pLocal8->n28 = 1;
        }
    }
    return pLocal2;
}
