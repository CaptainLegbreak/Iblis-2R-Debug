// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0
float sub_00000001409F1CE0(float, float, float, float, float);   // 0x00000001409F1CE0

// 0x00000001409F1D60
float sub_00000001409F1D60(float fArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    float fLocal1 = sub_00000001409F1CE0(fArg1, fArg2, fArg3, fArg4, fArg5);
    void* pLocal2 = sub_0000000140547790(&fArg4, &fArg5);
    void* pLocal3 = sub_00000001405EDAB0(&fArg4, &fArg5);
    float fLocal4 = *(float*)sub_00000001404ED230(&fLocal1, pLocal3, pLocal2);
    return fLocal4;
}
