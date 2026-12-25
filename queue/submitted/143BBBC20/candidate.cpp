// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BBBC20;
struct Object_143BBBC20
{
    float af00[1];                          // 0x00
    char _unk0x04[0xC];
};

int sub_0000000143BC2980(void*, void*, int, int, int, void*, int, int, int, float, float, float, float, void*, int, int, int, int, int, int, int, int, int);   // 0x0000000143BC2980

// 0x0000000143BBBC20
void sub_0000000143BBBC20(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11, int nArg12, int nArg13, int nArg14, int nArg15, int nArg16, int nArg17, void* pArg18, float fArg19, float fArg20, float fArg21, float fArg22)
{
    Object_143BBBC20 tLocal1;
    tLocal1.af00[0] = fArg19;
    tLocal1.af00[1] = fArg20;
    tLocal1.af00[2] = fArg21;
    tLocal1.af00[3] = fArg22;
    sub_0000000143BC2980(pArg18, pArg1, nArg2, nArg3, nArg4, pArg5, nArg6, nArg7, nArg8, 0.0f, 0.0f, 1.0f, 1.0f, &tLocal1, nArg10, nArg11, nArg12, nArg9, nArg15, nArg16, nArg13, nArg14, nArg17);
}
