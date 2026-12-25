// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406725A0;
struct Object_1406725A0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void sub_0000000140672810(void*, void*, void*, void*);   // 0x0000000140672810
bool sub_000000014068AC00(void*);   // 0x000000014068AC00
void sub_000000014068BA20(void*, void*, int);   // 0x000000014068BA20

// 0x00000001406725A0
void sub_00000001406725A0(Object_1406725A0* pArg1, void* pArg2, int* pArg3, int* pArg4)
{
    if (!sub_000000014068AC00(&pArg1->n88))
    {
        for (int* pLocal1 = pArg3; pLocal1 != pArg4; ++pLocal1)
        {
            void* pLocal2 = &pArg1->n88;
            sub_000000014068BA20(pLocal2, pArg2, *pLocal1);
        }
    }
    sub_0000000140672810(pArg1, pArg2, pArg3, pArg4);
}
