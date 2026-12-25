// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431B5340;
struct Object_1431B5340_1;
struct Object_1431B5340_2;
struct Object_1431B5340_2
{
    char _unk0x00[0x8];
};
struct Object_1431B5340_1
{
    char _unk0x00[0x8];
    Object_1431B5340_2 t08;                 // 0x08
};
#pragma pack(push, 1)
struct Object_1431B5340
{
    char _unk0x00[0x1F4];
    Object_1431B5340_2 t1F4;                // 0x1F4
    char _unk0x1FC[0x44];
    Object_1431B5340_1* p240;               // 0x240
};
#pragma pack(pop)

extern char g_000000014B079498[];   // 0x000000014B079498
void* sub_00000001431BCC80(void*, void*);   // 0x00000001431BCC80
float sub_00000001431BDC90(void*, void*);   // 0x00000001431BDC90

// 0x00000001431B5340
bool sub_00000001431B5340(Object_1431B5340* pArg1, void* pArg2)
{
    if (pArg1->p240)
        sub_00000001431BDC90(g_000000014B079498, pArg2);
    pArg1->p240 = (Object_1431B5340_1*)sub_00000001431BCC80(g_000000014B079498, pArg1);
    pArg1->t1F4 = pArg1->p240->t08;
    return pArg1->p240 != nullptr;
}
