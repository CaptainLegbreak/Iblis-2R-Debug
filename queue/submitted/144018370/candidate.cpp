// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_1415DAAE0;
struct Object_144018370;
struct Object_144018370
{
    char _unk0x00[0x122];
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

extern char g_000000014B84DA70[];   // 0x000000014B84DA70
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
bool sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
bool sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_0000000144019BE0(void*, int);   // 0x0000000144019BE0
void sub_0000000144019D30(void*);   // 0x0000000144019D30
void* sub_000000014401C270(void*, void*);   // 0x000000014401C270

// 0x0000000144018370
void sub_0000000144018370(D2UIWidgetStrc* pArg1)
{
    sub_00000001415B5F80(pArg1);
    Object_144018370* pLocal1 = (Object_144018370*)sub_0000000140F53D60();
    void* pLocal2 = &pArg1->n168;
    D2ButtonWidgetStrc* pLocal3 = *(D2ButtonWidgetStrc**)sub_000000014401C270(pLocal2, (void*)2);
    if (pLocal3)
    {
        if (pLocal1 && sub_0000000140BE1340(pLocal1->n122, pLocal1->n124))
            sub_00000001415DAB10(pLocal3);
        else
        {
            sub_0000000144019BE0(pArg1, sub_0000000140561820(g_000000014B84DA70) ? *(int*)sub_00000001405628F0(g_000000014B84DA70) : 0);
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal3);
        }
    }
    void* pLocal4 = &pArg1->n168;
    D2ButtonWidgetStrc* pLocal5 = *(D2ButtonWidgetStrc**)sub_000000014401C270(pLocal4, (void*)1);
    if (pLocal5)
    {
        if (pLocal1 && sub_0000000140BE13D0(pLocal1->n122, pLocal1->n124))
            sub_00000001415DAB10(pLocal5);
        else
        {
            sub_0000000144019BE0(pArg1, 0);
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal5);
        }
    }
    sub_0000000144019D30(pArg1);
    OnOpened((D2RLoadingStrc*)pArg1);
}
