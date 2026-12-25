// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140601E40;
struct Object_140601E40
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};

void* sub_0000000140605860(void*);   // 0x0000000140605860
void sub_0000000140606310(void*, void*);   // 0x0000000140606310
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140601E40
void sub_0000000140601E40(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140605860(pArg1);
    if (!pLocal1)
        return;
    Object_140601E40 tLocal2;
    tLocal2.f00 = (float)nArg2;
    tLocal2.f04 = (float)nArg3;
    tLocal2.f08 = (float)nArg4;
    sub_0000000140606310(pLocal1, &tLocal2);
}
