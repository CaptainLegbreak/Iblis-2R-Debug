// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141119BE0;
struct Object_142F5AED0;
struct Object_142F627A0;
struct Object_142F5AED0
{
    char _unk0x00[0x3D0];
    unsigned char n3D0;                     // 0x3D0
};
struct Object_141119BE0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
bool sub_0000000142F627A0(Object_142F627A0*);   // 0x0000000142F627A0
bool sub_0000000142F63A00(void*);   // 0x0000000142F63A00
void* sub_0000000142FF5970(void*, void*);   // 0x0000000142FF5970
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x0000000142F5AED0
void* sub_0000000142F5AED0(Object_142F5AED0* pArg1)
{
    while (!sub_0000000142F627A0((Object_142F627A0*)pArg1))
    {
        sub_000000014378FC10();
    }
    if (!sub_0000000142F63A00(&pArg1->n3D0))
        return sub_0000000140347B60(&pArg1->n3D0);
    void* pLocal1 = sub_0000000141119BE0((Object_141119BE0*)Renderer::GetInstance());
    return sub_0000000142FF5970(pLocal1, pArg1);
}
