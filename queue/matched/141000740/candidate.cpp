// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern float g_000000014A96BEEC;   // 0x000000014A96BEEC
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
float sub_000000014068DB60(float, float, float);   // 0x000000014068DB60

// 0x0000000141000740
void sub_0000000141000740(int nArg1, int nArg2)
{
    sub_00000001403B8B90((void*)"Setting gamma to %d", nArg1);
    int nLocal1 = 0;
    nArg1 = *(int*)sub_0000000140352A80(&nArg1, &nLocal1, &nArg2);
    float fLocal2 = 1.0f;
    g_000000014A96BEEC = sub_000000014068DB60(2.2f - fLocal2, 2.2f + fLocal2, (float)nArg1 / (float)nArg2);
}
