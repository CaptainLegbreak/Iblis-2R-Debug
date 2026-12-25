// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A3D30;
struct Object_1404A3D30
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
};

int sub_00000001404A3B60(void*, void*, void*);   // 0x00000001404A3B60
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D5AE0(void*, void*, int, unsigned char);   // 0x00000001409D5AE0

// 0x00000001404A3D30
int sub_00000001404A3D30(void* pArg1, Object_1404A3D30* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001409D4A50(pArg1, pArg2->n00, pArg2->n08);
    if (pLocal1)
    {
        if (!sub_00000001404A3B60(pArg1, &pLocal1, pArg3))
            return 0;
        int nLocal2 = pArg2->n00;
        pArg2->n00 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x408);
        if (pArg2->n00 != nLocal2)
        {
            pArg2->n08 = -1;
            pArg2->n20 = sub_00000001409D5AE0(pArg1, pLocal1, 1, 0);
        }
    }
    return 1;
}
