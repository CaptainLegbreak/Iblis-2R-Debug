// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1430B2960;
struct Object_1430B2960_1;
struct Object_1430B2960_2;
struct Object_1430C1B30;
struct Object_1430B2960_2
{
    char _unk0x00[0x28];
    Object_1430B2960* p28;                  // 0x28
};
struct Object_1430B2960_1
{
    Object_1430C1B30** p00;                 // 0x00
    Object_1430B2960_2* p08;                // 0x08
};
struct Object_1430B2960
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149A86528[];   // 0x0000000149A86528
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001430B0610(void*, void*, void*, void*);   // 0x00000001430B0610
void* sub_00000001430C1B30(Object_1430C1B30*, void*);   // 0x00000001430C1B30

// 0x00000001430B2960
unsigned char sub_00000001430B2960(Object_1430B2960_1* pArg1, ...)
{
    void* pLocal1 = &pArg1->p08->p28->n238;
    Object_1430C1B30* pLocal2 = *pArg1->p00;
    Buffer tLocal3;
    void* pLocal4 = sub_000000014033DC20(sub_00000001430C1B30(pLocal2, &tLocal3));
    bool bLocal5 = sub_00000001430B0610(g_0000000149A86528, (void*)"Can't record a surface transition for a task that doesn't have a command list!", &pLocal4, pLocal1);
    FreeBuffer(tLocal3);
    return bLocal5;
}
