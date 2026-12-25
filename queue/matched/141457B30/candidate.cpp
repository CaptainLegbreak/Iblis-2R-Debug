// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145ECBF6C[];   // 0x0000000145ECBF6C
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141457B30
void sub_0000000141457B30(float* pArg1, float fArg2)
{
    float fLocal1 = 1.0f;
    *pArg1 = *(float*)sub_00000001404ED230(&fArg2, &fLocal1, g_0000000145ECBF6C);
}
