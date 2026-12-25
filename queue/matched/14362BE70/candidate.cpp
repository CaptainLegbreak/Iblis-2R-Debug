// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14362BE70;
struct Object_14362BE70_1;
struct Object_14362BE70_2;
struct Object_14362BE70
{
    unsigned int n00;                   // 0x00
};
struct Object_14362BE70_1
{
    int n00;                            // 0x00
};
struct Object_14362BE70_2
{
    unsigned int n00;                   // 0x00
};

extern char g_000000014823F384[];   // 0x000000014823F384
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014362BE70
void sub_000000014362BE70(Object_14362BE70* pArg1, Object_14362BE70_1* pArg2, unsigned long long nArg3)
{
    int nLocal1 = 0x20000;
    if (nArg3 < 0x20000)
    {
        pArg1->n00 = 1;
        pArg2->n00 = *(int*)&nArg3;
        LogWrite("casc", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 393, "Compaction performance warning due to small buffers. Move operations will be slow.");
        return;
    }
    int nLocal2 = (int)(nArg3 / 0x20000);
    unsigned int nLocal3 = ((Object_14362BE70_2*)sub_0000000140344000(&nLocal2, g_000000014823F384))->n00;
    int nLocal4 = (int)(nArg3 / (unsigned long long)nLocal3);
    pArg1->n00 = nLocal3;
    pArg2->n00 = nLocal4;
}
