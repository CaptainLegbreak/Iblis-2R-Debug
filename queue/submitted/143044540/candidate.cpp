// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143044540;
struct Object_143044540_1;
struct Object_143044540_2;
struct Object_143044540_2
{
    void* _unk0x00[1];
    void** p08;                             // 0x08
    void* _unk0x10[1];
};
struct Object_143044540_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_143044540
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000143036D60(void*, void*, void*, void*, int);   // 0x0000000143036D60
void* sub_0000000143038950(void*, int);   // 0x0000000143038950
void* sub_00000001430398A0(void*, void*, int);   // 0x00000001430398A0
void* sub_000000014303AA50(void*, void*, void*, int);   // 0x000000014303AA50
void* sub_000000014303BCE0(void*, int);   // 0x000000014303BCE0
void* sub_000000014303CB40(void*, void*, int);   // 0x000000014303CB40
void* sub_000000014303D680(void*, void*);   // 0x000000014303D680
void* sub_000000014303E610(void*, void*, void*);   // 0x000000014303E610
void* sub_000000014303FD20(void*, void*, void*, int);   // 0x000000014303FD20
void* sub_00000001430402F0(void*, void*, void*, int);   // 0x00000001430402F0
void* sub_0000000143041060(void*);   // 0x0000000143041060
void* sub_0000000143041430(int);   // 0x0000000143041430
void* sub_0000000143041B70(void*, void*, void*, int);   // 0x0000000143041B70
void* sub_0000000143043370(void*, void*, void*);   // 0x0000000143043370
void* sub_00000001430436C0(int, void*);   // 0x00000001430436C0
int bcStrCmp(void*, void*);   // 0x00000001437763E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001441E8F10(void*, void*, void*, void*);   // 0x00000001441E8F10

// 0x0000000143044540
void* sub_0000000143044540(void* pArg1, void* pArg2, void* pArg3, Object_143044540_1* pArg4, int nArg5, int nArg6)
{
    void* pLocal1 = nullptr;
    Object_143044540* pLocal2 = (Object_143044540*)(&pArg4->n1C);
    Object_143044540_2 tLocal3;
    if (sub_00000001441E8F10(pLocal2->p00, pLocal2->p08, (void*)"technique", &tLocal3))
    {
        void* pLocal4 = *tLocal3.p08;
        if (!bcStrCmp(pLocal4, (void*)"StandardMaterial"))
            pLocal1 = sub_0000000143036D60(pArg4, pArg2, pArg3, (void*)"StandardMaterial", nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"AlphaThresholdMaterial"))
            pLocal1 = sub_000000014303AA50(pArg4, pArg2, pArg3, nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"DetailNormalMaterial"))
            pLocal1 = sub_000000014303BCE0(pArg4, nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"ClutterMaterial"))
            pLocal1 = sub_00000001430398A0(pArg4, pArg3, nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"VariantMaterial"))
            pLocal1 = sub_0000000143036D60(pArg4, pArg2, pArg3, (void*)"VariantMaterial", nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"StandardBlend"))
            pLocal1 = sub_0000000143038950(pArg4, nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"StandardColor"))
            pLocal1 = sub_0000000143036D60(pArg4, pArg2, pArg3, (void*)"StandardColor", nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"TerrainMaterial"))
            pLocal1 = sub_0000000143041430(nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"StandardHair"))
            pLocal1 = sub_0000000143041B70(pArg4, pArg2, pArg3, nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"WaterMaterial"))
            pLocal1 = sub_000000014303CB40(pArg4, pArg3, nArg5);
        else if (!bcStrCmp(pLocal4, (void*)"FoliageMaterial"))
            pLocal1 = sub_000000014303E610(pArg4, pArg2, pArg3);
        else if (!bcStrCmp(pLocal4, (void*)"GrungeMaterial"))
            pLocal1 = sub_000000014303FD20(pArg4, pArg2, pArg3, nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"GlassMaterial"))
            pLocal1 = sub_00000001430402F0(pArg4, pArg2, pArg3, nArg6);
        else if (!bcStrCmp(pLocal4, (void*)"UnlitMaterial"))
            pLocal1 = sub_0000000143041060(pArg4);
        else if (!bcStrCmp(pLocal4, (void*)"LavaMaterial"))
            pLocal1 = sub_000000014303D680(pArg4, pArg3);
        else if (!bcStrCmp(pLocal4, (void*)"TerrainMaskMaterial"))
            pLocal1 = sub_0000000143043370(pArg4, pArg2, pArg3);
    }
    if (!pLocal1)
    {
        LogWrite((char const*)"Mesh", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 0xBC0, (char const*)"Failed to load material for %s. Reverting to DefaultMaterial.", pArg1);
        pLocal1 = sub_00000001430436C0(nArg6, pArg3);
    }
    return pLocal1;
}
