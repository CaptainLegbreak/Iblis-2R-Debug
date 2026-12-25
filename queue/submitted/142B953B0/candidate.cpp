// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B85950;
struct Object_142B953B0;
struct Object_142B953B0
{
    char _unk0x00[0x8E54];
    unsigned char n8E54;                // 0x8E54
    char _unk0x8E55[0xC];
    unsigned char n8E61;                // 0x8E61
    char _unk0x8E62[0x32];
    unsigned char n8E94;                // 0x8E94
    char _unk0x8E95[0x3];
    int n8E98;                          // 0x8E98
};

void sub_0000000142B81BE0(void*, unsigned char);   // 0x0000000142B81BE0
namespace Renderer { 
void SetModelLOD(void*, unsigned char, int, unsigned char);   // 0x0000000142B853B0
}
void sub_0000000142B85950(Object_142B85950*, int);   // 0x0000000142B85950

// 0x0000000142B953B0
void sub_0000000142B953B0(Object_142B953B0* pArg1)
{
    sub_0000000142B85950((Object_142B85950*)pArg1, pArg1->n8E98);
    Renderer::SetModelLOD(pArg1, pArg1->n8E94, 960, 0);
    Renderer::SetModelLOD(pArg1, pArg1->n8E61, 51, 0);
    sub_0000000142B81BE0(pArg1, pArg1->n8E54);
}
