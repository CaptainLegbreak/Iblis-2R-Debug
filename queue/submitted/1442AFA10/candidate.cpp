// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442AFA10)(void*, void*, void*, int);
struct Object_1442AFA10;
struct Object_1442AFA10_1;
struct Object_1442AFA10_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1442AFA10
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};

extern char g_0000000149CA9490[];   // 0x0000000149CA9490
extern char g_0000000149CA9520[];   // 0x0000000149CA9520
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001442AFA10
int sub_00000001442AFA10(Object_1442AFA10* pArg1, unsigned int nArg2, Object_1442AFA10_1* pArg3, Fn_1442AFA10 pArg4, void* pArg5)
{
    int nLocal1 = 0;
    (void)(pArg1 || (_wassert((wchar_t const*)g_0000000149CA9520, (wchar_t const*)g_0000000149CA9490, 147), 0));
    if ((long long)pArg1 + (unsigned long long)nArg2 <= (unsigned long long)pArg1)
        nLocal1 = 8;
    else
    {
        Object_1442AFA10* pLocal2 = pArg1;
        if (pArg4)
        {
            int nLocal3 = (int)((unsigned long long)nArg2 > 10 ? (void*)10 : (void*)(unsigned long long)nArg2);
            Object_1442AFA10 tLocal4;
            pArg4(pArg5, pArg1, &tLocal4, nLocal3);
            pLocal2 = &tLocal4;
        }
        pArg3->n0C = 0;
        if (nArg2 >= 10 && !(pLocal2->an00[0] & 1))
        {
            pArg3->n0C = 1;
            if (pLocal2->an00[3] != 157 || pLocal2->an00[4] != 1 || pLocal2->an00[5] != 42)
                return 5;
            pArg3->n04 = (pLocal2->an00[6] | pLocal2->an00[7] << 8) & 0x3FFF;
            pArg3->n08 = (pLocal2->an00[8] | pLocal2->an00[9] << 8) & 0x3FFF;
            if (pArg3->n08 == 0 || pArg3->n04 == 0)
                nLocal1 = 7;
        }
        else
            nLocal1 = 5;
    }
    return nLocal1;
}
