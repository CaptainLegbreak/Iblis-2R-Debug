// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140605660;
struct Object_140605660_1;
struct Object_14060E870_1;
struct Object_140605660_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140605660
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

extern char g_0000000149E819F0[];   // 0x0000000149E819F0
int sub_00000001403A66D0(int);   // 0x00000001403A66D0
void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
void* sub_000000014060E580(void*);   // 0x000000014060E580
void* sub_000000014060E870(Object_14060E870_1*);   // 0x000000014060E870
void* sub_000000014060F7F0(void*, void*);   // 0x000000014060F7F0
void* sub_000000014155CF70();   // 0x000000014155CF70
void D2SoundSampleDestroy(void*);   // 0x00000001415666E0
void sub_0000000141567330(void*, int);   // 0x0000000141567330

// 0x0000000140605660
void sub_0000000140605660(int nArg1)
{
    int nLocal1 = ((Object_140605660*)sub_000000014155CF70())->n30;
    Object_140605660_1* pLocal2 = (Object_140605660_1*)sub_000000014060E580(g_0000000149E819F0);
    while ((void*)pLocal2 != (void*)sub_000000014060E870((Object_14060E870_1*)g_0000000149E819F0))
    {
        Object_140605660_1* pLocal3 = pLocal2;
        int nLocal4 = pLocal3->n14 + nLocal1;
        int nLocal5 = *(int*)sub_0000000140547730(&nLocal4, &nArg1) - nArg1;
        int nLocal6 = pLocal3->n10 * sub_00000001403A66D0(nLocal5) / nLocal1;
        if (nLocal6 == 0)
        {
            D2SoundSampleDestroy(&pLocal3->n00);
            pLocal2 = (Object_140605660_1*)sub_000000014060F7F0(g_0000000149E819F0, pLocal2);
        }
        else
        {
            sub_0000000141567330(&pLocal3->n00, nLocal6);
            ++pLocal2;
        }
    }
}
