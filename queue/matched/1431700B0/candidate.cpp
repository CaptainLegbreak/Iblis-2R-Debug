// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B45140;
struct Object_143094E60_3;

void* sub_0000000142B45140(Object_142B45140*);   // 0x0000000142B45140
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void* sub_0000000143094E60(void*, void*, void*, int, Object_143094E60_3*);   // 0x0000000143094E60

// 0x00000001431700B0
void* sub_00000001431700B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142B45140((Object_142B45140*)Renderer::GetInstance());
    sub_0000000143094E60(pLocal1, pArg1, pArg2, 1, (Object_143094E60_3*)pArg3);
    return pArg1;
}
