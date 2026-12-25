// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F998C0;
struct Object_143F998C0_1;
struct Object_143F998C0_2;
struct Object_143F998C0_3;
struct VideoDecoder;
struct Object_143F998C0_3
{
    void* _unk0x00[2];
};
struct Object_143F998C0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_143F998C0_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_143F998C0
{
    void* _unk0x00[2];
};
struct VideoDecoder
{
    void DecodeYCbCrBuffer420(void*);   // 0x0000000143F98490
    void DecodeYCbCrBuffer420A(void*, void*);   // 0x0000000143F98AA0
    void DecodeYCbCrBuffer444(void*);   // 0x0000000143F99340
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x37];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    Object_143F998C0_1* p80;                // 0x80
};

extern char g_00000001489D7608[];   // 0x00000001489D7608
extern char g_00000001489D7630[];   // 0x00000001489D7630
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_0000000143F983F0(void*, void*, void*);   // 0x0000000143F983F0

// 0x0000000143F998C0
bool DecodeFrame(VideoDecoder* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_143F998C0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001489D7608, 1);
    if (!pArg1->p80)
    {
        bool bLocal2 = false;
        EndScope(&tLocal1);
        return bLocal2;
    }
    void* pLocal3 = nullptr;
    Object_143F998C0_2* pLocal4 = nullptr;
    Object_143F998C0_3 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_00000001489D7630, 1);
    if (pArg4)
        pLocal3 = sub_0000000143F983F0(pArg4, pArg5, &pArg1->n40);
    pLocal4 = (Object_143F998C0_2*)sub_0000000143F983F0(pArg2, pArg3, &pArg1->n08);
    EndScope(&tLocal5);
    if (!pLocal4)
    {
        bool bLocal6 = false;
        EndScope(&tLocal1);
        return bLocal6;
    }
    pArg1->p80->n24 = pLocal4->n18;
    pArg1->p80->n28 = pLocal4->n1C;
    int nLocal7 = pLocal4->n00;
    if (nLocal7 == 258)
    {
        if (pArg1->n78 && pLocal3)
            pArg1->DecodeYCbCrBuffer420A(pLocal4, pLocal3);
        else
            pArg1->DecodeYCbCrBuffer420(pLocal4);
    }
    else if (nLocal7 == 262)
        pArg1->DecodeYCbCrBuffer444(pLocal4);
    bool bLocal8 = true;
    EndScope(&tLocal1);
    return bLocal8;
}
