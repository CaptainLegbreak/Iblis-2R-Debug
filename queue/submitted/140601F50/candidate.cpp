// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140601F50;
struct Object_140601F50
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
void sub_00000001406058F0(void*);   // 0x00000001406058F0
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840
bool sub_00000001406C0230(int);   // 0x00000001406C0230

// 0x0000000140601F50
void sub_0000000140601F50()
{
    void* pLocal1 = g_0000000149E81B58;
    Object_140601F50** pLocal2 = (Object_140601F50**)sub_000000014060E560(pLocal1);
    for (Object_140601F50** pLocal3 = (Object_140601F50**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140601F50* pLocal4 = *pLocal2;
        if (sub_00000001406C0230(pLocal4->n04))
            sub_00000001406058F0(pLocal4);
    }
}
