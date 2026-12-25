// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430ADE10;
struct Object_1430ADE10_1;
struct Object_1430ADE10_2;
struct Object_1430ADE10
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_1430ADE10_1
{
    char _unk0x00[0x18];
    Object_1430ADE10_2* p18;            // 0x18
};
struct Object_1430ADE10_2
{
    char _unk0x00[0x5820];
    unsigned char n5820;                // 0x5820
    char _unk0x5821[0x3];
    unsigned char n5824;                // 0x5824
};

int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
namespace RenderGraph { 
void StartReadyCPUTasks(void*);   // 0x0000000142F04180
}
void sub_0000000142F0A9C0(void*, void*, int);   // 0x0000000142F0A9C0
int sub_00000001430B2D40(int*);   // 0x00000001430B2D40

// 0x00000001430ADE10
void sub_00000001430ADE10(Object_1430ADE10_1* pArg1)
{
    Object_1430ADE10 tLocal1;
    tLocal1.n00 = sub_00000001430B2D40((int*)pArg1);
    sub_0000000142F0A9C0(&pArg1->p18->n5820, &tLocal1, 3);
    if ((unsigned int)sub_0000000142B359B0(&pArg1->p18->n5824, 0) > 0)
    {
        RenderGraph::StartReadyCPUTasks(pArg1->p18);
    }
}
