// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Registry_1409A3300;
struct Registry_1409A3300
{
    char _unk0x00[0x40];
};

extern char g_00000001488398DF[];   // 0x00000001488398DF
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void* sub_0000000140F82580(void*, void*);   // 0x0000000140F82580
int sub_00000001437763E0(void*, void*);   // 0x00000001437763E0
void sub_0000000143DF9170(void*, void*, void*);   // 0x0000000143DF9170

// 0x0000000143DF9080
void sub_0000000143DF9080(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Registry_1409A3300 tLocal1;
    sub_00000001404853B0(&tLocal1, sub_000000014033DC20(pArg2));
    Registry_1409A3300 tLocal2;
    sub_00000001404853B0(&tLocal2, sub_000000014033DC20(pArg3));
    if (!sub_00000001437763E0(&tLocal1, g_00000001488398DF))
    {
        sub_0000000143DF9170(pArg1, &tLocal1, (void*)61);
        if (nArg4)
            sub_00000001404853B0(&tLocal2, &tLocal1);
    }
    sub_0000000140F82580(pArg2, &tLocal1);
    sub_0000000140F82580(pArg3, &tLocal2);
}
