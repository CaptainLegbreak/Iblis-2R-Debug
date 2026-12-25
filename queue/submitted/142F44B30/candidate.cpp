// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140875C40();   // 0x0000000140875C40

// 0x0000000142F44B30
float sub_0000000142F44B30(unsigned short* pArg1, int nArg2)
{
    float fLocal1 = (float)(unsigned short)sub_0000000140875C40();
    float fLocal2 = 1.0f;
    float fLocal3 = -1.0f;
    float fLocal4 = (float)pArg1[nArg2] / fLocal1;
    return *(float*)sub_00000001404ED230(&fLocal4, &fLocal3, &fLocal2);
}
