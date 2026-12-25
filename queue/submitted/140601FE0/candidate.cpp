// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140601FE0;
struct Object_140601FE0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x34];
    int n3C;                                // 0x3C
};

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840
unsigned char sub_00000001406C0230(int);   // 0x00000001406C0230
// iblis: differs its result is read at the size this caller uses

// 0x0000000140601FE0
int sub_0000000140601FE0()
{
    void* pLocal1 = g_0000000149E81B58;
    Object_140601FE0** pLocal2 = (Object_140601FE0**)sub_000000014060E560(pLocal1);
    for (Object_140601FE0** pLocal3 = (Object_140601FE0**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140601FE0* pLocal4 = *pLocal2;
        if (pLocal4->n3C == 2)
            continue;
        if (sub_00000001406C0230(pLocal4->n04))
            return 1;
    }
    return 0;
}
