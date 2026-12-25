// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106F6E0;
struct Object_14147A1B0;
struct sub_0000000142FA4240_Object;
struct Object_14146C810;
struct Object_14146C810
{
    float f00;                          // 0x00
    int n04;                            // 0x04
};

void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
bool sub_000000014147A1B0(Object_14147A1B0*);   // 0x000000014147A1B0
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142FA4240(sub_0000000142FA4240_Object*, float, int);   // 0x0000000142FA4240

// 0x000000014146C810
void sub_000000014146C810(void* pArg1, Object_14146C810* pArg2)
{
    void* pLocal1 = sub_000000014106F6E0((Object_14106F6E0*)Renderer::GetInstance());
    if (sub_000000014147A1B0((Object_14147A1B0*)pLocal1))
    {
        return;
    }
    sub_0000000142FA4240((sub_0000000142FA4240_Object*)pLocal1, pArg2->f00, pArg2->n04);
}
