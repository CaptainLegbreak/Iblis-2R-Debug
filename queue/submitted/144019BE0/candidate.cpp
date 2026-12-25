// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144019BE0;
struct Widget;
struct Object_144019BE0
{
    char _unk0x00[0x122];
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};
struct Widget
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    int n180;                               // 0x180
};

extern char g_000000014B84DA70[];   // 0x000000014B84DA70
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
bool sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
bool sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void* sub_000000014401C270(void*, void*);   // 0x000000014401C270
void* sub_000000014401CCC0(void*);   // 0x000000014401CCC0

// 0x0000000144019BE0
void sub_0000000144019BE0(Widget* pArg1, int nArg2)
{
    if (nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_000000014401CCC0(&pArg1->n168))
    {
        Object_144019BE0* pLocal1 = (Object_144019BE0*)sub_0000000140F53D60();
        if (pLocal1)
        {
            if (nArg2 == 1 && !sub_0000000140BE13D0(pLocal1->n122, pLocal1->n124))
                nArg2 = 0;
            else if (nArg2 == 2 && !sub_0000000140BE1340(pLocal1->n122, pLocal1->n124))
                nArg2 = 0;
        }
        void* pLocal2 = &pArg1->n168;
        void* pLocal3 = *(void**)sub_000000014401C270(pLocal2, (void*)(long long)nArg2);
        pArg1->n180 = nArg2;
        sub_0000000140557C60(g_000000014B84DA70, &nArg2);
        Widget* pLocal4 = FindDescendant(pArg1, (char const*)"DifficultySelector");
        if (pLocal4)
        {
            void* pLocal5;
            sub_00000001415B0AE0(pLocal4, sub_0000000140728570(pLocal3, &pLocal5));
        }
    }
}
