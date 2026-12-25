// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0

// 0x00000001431F3270
int sub_00000001431F3270(void* pArg1, float fArg2, float fArg3)
{
    float fLocal1 = fArg2 / fArg3;
    float fLocal2 = 1.0f;
    void* pLocal3 = sub_00000001405EDAB0(&fLocal2, &fLocal1);
    float fLocal4 = 0.0f;
    float fLocal5 = *(float*)sub_0000000140547790(&fLocal4, pLocal3);
    return (int)(fLocal5 * 255.0f);
}
