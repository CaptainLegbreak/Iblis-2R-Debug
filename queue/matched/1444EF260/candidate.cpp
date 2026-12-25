// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EF260;
struct Object_1444EF260_1;
struct Object_1444EF260_2;
struct Object_1444EF260_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1444EF260_1
{
    unsigned char* p00;                     // 0x00
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    char _unk0x0C[0x4];
};
struct Object_1444EF260
{
    unsigned char* p00;                     // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0xC];
};

extern char g_0000000148A2EF00[];   // 0x0000000148A2EF00
extern void* g_0000000148A2EF20[];   // 0x0000000148A2EF20
extern void* g_0000000148A47EE0[];   // 0x0000000148A47EE0
extern char g_0000000148A47F40[];   // 0x0000000148A47F40
extern char g_0000000149CBE410[];   // 0x0000000149CBE410
extern char g_0000000149CBE4B0[];   // 0x0000000149CBE4B0
extern char g_0000000149CBE4D0[];   // 0x0000000149CBE4D0
extern char g_0000000149CBE570[];   // 0x0000000149CBE570
extern char g_0000000149CBE590[];   // 0x0000000149CBE590
extern char g_0000000149CBE630[];   // 0x0000000149CBE630
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001444EE540(void*, int, int);   // 0x00000001444EE540
void sub_00000001444EE730(void*, int);   // 0x00000001444EE730
void sub_00000001444EE7C0(void*, void*, void*, int, int, char);   // 0x00000001444EE7C0

// 0x00000001444EF260
void sub_00000001444EF260(void* pArg1, Object_1444EF260_1** pArg2, Object_1444EF260_1* pArg3, int nArg4)
{
    Object_1444EF260* pLocal1 = (Object_1444EF260*)g_0000000148A47F40;
    Object_1444EF260_1* pLocal2 = *pArg2;
    for (; pLocal2 < pArg3 && pLocal2->n08 != 127; ++pLocal2)
    {
        if (pLocal2->n08 == 11)
        {
            sub_00000001444EE540(pArg1, 0, pLocal2->p00[0]);
            continue;
        }
        sub_00000001444EE540(pArg1, 1, pLocal2->p00[0]);
        while (!pLocal2->n08)
        {
            sub_00000001444EE540(pArg1, 0, pLocal2->p00[1]);
            ++pLocal2;
            if (pLocal2 == pArg3 || pLocal2->n08 == 127)
            {
                *pArg2 = &pLocal2[(long long)(pLocal2->n08 == 127 ? (void*)1 : nullptr)];
                return;
            }
        }
        int nLocal3 = pLocal2->n08;
        unsigned char* pLocal4 = pLocal2->p00;
        (void)(nLocal3 != 0 || (_wassert((wchar_t const*)g_0000000149CBE4B0, (wchar_t const*)g_0000000149CBE410, 158), 0));
        (void)(nLocal3 != 11 || (_wassert((wchar_t const*)g_0000000149CBE570, (wchar_t const*)g_0000000149CBE4D0, 159), 0));
        (void)(nLocal3 != 127 || (_wassert((wchar_t const*)g_0000000149CBE630, (wchar_t const*)g_0000000149CBE590, 160), 0));
        sub_00000001444EE540(pArg1, 1, pLocal4[1]);
        if (nLocal3 == 1)
        {
            sub_00000001444EE540(pArg1, 0, pLocal4[2]);
            sub_00000001444EE730(pArg1, pLocal2->n0A & 1);
        }
        else
        {
            Object_1444EF260_2* pLocal5 = (Object_1444EF260_2*)(&g_0000000148A47EE0[nLocal3]);
            int nLocal6 = pLocal5->n00;
            int nLocal7 = pLocal5->n04;
            int nLocal8 = pLocal2->n0A;
            sub_00000001444EE540(pArg1, 1, pLocal4[2]);
            sub_00000001444EE7C0(pArg1, g_0000000148A2EF00, &g_0000000148A2EF20[pLocal4[2] - 1], nLocal6, nLocal7 - 3, 0);
            if (nLocal3 >= 5)
            {
                Object_1444EF260* pLocal9 = &pLocal1[nLocal3];
                unsigned char* pLocal10 = pLocal9->p00;
                int nLocal11 = nLocal8 >> 1;
                int nLocal12 = pLocal9->n08;
                do
                {
                    --nLocal12;
                    int nLocal13 = nLocal11 >> nLocal12 & 1;
                    int nLocal14 = *pLocal10;
                    sub_00000001444EE540(pArg1, nLocal13, nLocal14);
                    ++pLocal10;
                } while (nLocal12 != 0);
            }
            sub_00000001444EE730(pArg1, nLocal8 & 1);
        }
    }
    *pArg2 = &pLocal2[(long long)(pLocal2->n08 == 127 ? (void*)1 : nullptr)];
}
