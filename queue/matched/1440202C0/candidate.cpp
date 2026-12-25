// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14169F8A0;
struct Object_1416B6D60;
struct Object_1440202C0;
struct Object_1440202C0
{
    char _unk0x00[0x1A8];
    Object_1416B6D60* p1A8;                 // 0x1A8
};

extern char g_000000014B84DC30[];   // 0x000000014B84DC30
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
bool sub_0000000140561820(void*);   // 0x0000000140561820
bool sub_0000000140FAE220(void*, void*);   // 0x0000000140FAE220
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
int sub_00000001416B6D60(Object_1416B6D60*);   // 0x00000001416B6D60
void sub_000000014401F7B0(void*);   // 0x000000014401F7B0

// 0x00000001440202C0
void sub_00000001440202C0(Object_1440202C0* pArg1, int nArg2, unsigned char nArg3)
{
    if (pArg1->p1A8 && nArg2 < sub_00000001416B6D60(pArg1->p1A8) && nArg2 != sub_000000014169F8A0((Object_14169F8A0*)pArg1->p1A8))
    {
        Object_1416B6D60* pLocal1 = pArg1->p1A8;
        sub_00000001416B4890(pLocal1, nArg2);
    }
    if (!sub_0000000140561820(g_000000014B84DC30) || sub_0000000140FAE220(&nArg2, g_000000014B84DC30))
    {
        sub_0000000140557C60(g_000000014B84DC30, &nArg2);
        if (nArg3)
            sub_000000014401F7B0(pArg1);
    }
}
