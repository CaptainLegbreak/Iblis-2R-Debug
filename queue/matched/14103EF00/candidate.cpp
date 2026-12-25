// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1410249B0;
struct Object_142A47E70;
struct Object_14103EF00;
struct Object_14103EF00
{
    char _unk0x00[0x2F];
    E8 n2F;                             // 0x2F
};

void* sub_000000014042D4C0();   // 0x000000014042D4C0
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
namespace Renderer { 
void SetModelLOD(void*, unsigned char, int, unsigned char);   // 0x0000000142B853B0
}
bool sub_0000000142E74790(unsigned char, unsigned char, int);   // 0x0000000142E74790
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0

// 0x000000014103EF00
void sub_000000014103EF00()
{
    unsigned char nLocal1 = (unsigned char)sub_0000000142E74BD0();
    Object_14103EF00* pLocal2 = (Object_14103EF00*)sub_00000001410249B0((Object_1410249B0*)Renderer::GetInstance());
    if (pLocal2->n2F == E8())
    {
        nLocal1 = (unsigned char)sub_0000000142A47E70((Object_142A47E70*)sub_000000014042D4C0());
    }
    unsigned char nLocal3 = (unsigned char)sub_0000000142E74790(nLocal1, 1, 960);
    void* pLocal4 = Renderer::GetInstance();
    Renderer::SetModelLOD(pLocal4, nLocal3, 960, 0);
}
