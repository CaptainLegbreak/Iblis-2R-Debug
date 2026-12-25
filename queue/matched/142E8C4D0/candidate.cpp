// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_1413AE200;
struct Object_142E8C4D0;
struct Object_142E8C4D0_1;
struct Object_142E8C4D0_1
{
    char _unk0x00[0x120];
};
struct Object_142E8C4D0
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
bool sub_00000001412702E0(void*, int);   // 0x00000001412702E0
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
void sub_00000001417BFF30(void*, void*, int, int);   // 0x00000001417BFF30
void sub_0000000142A9E150(void*);   // 0x0000000142A9E150
void* sub_0000000142E9E940(void*, int);   // 0x0000000142E9E940
bool sub_0000000142E9FCD0(void*, int);   // 0x0000000142E9FCD0
void* sub_0000000142EA1400(void*, void*);   // 0x0000000142EA1400

// 0x0000000142E8C4D0
void sub_0000000142E8C4D0(void* pArg1, int nArg2)
{
    Object_142E8C4D0* pLocal1 = (Object_142E8C4D0*)sub_0000000142E9E940(pArg1, nArg2);
    Object_142E8C4D0_1 tLocal2;
    sub_0000000142EA1400(&tLocal2, &pLocal1->n00);
    Object_142E8C4D0_1* pLocal3 = &tLocal2;
    int* pLocal4 = (int*)sub_0000000140689B60(pLocal3);
    for (int* pLocal5 = (int*)sub_000000014068AEE0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        if (sub_0000000141133560(pArg1, nLocal6))
        {
            Object_1413AE200* pLocal7 = (Object_1413AE200*)sub_000000014105E810(pArg1, nLocal6);
            if (pLocal7 && sub_00000001413AE200(pLocal7) == nArg2)
            {
                sub_00000001417BFF30(pLocal7, pArg1, nLocal6, sub_000000014066A710(g_0000000145C6B138));
                sub_000000014106FAB0(pLocal7, sub_00000001406E8540((D2Record141374A40Strc*)pLocal7));
                sub_00000001412702E0(pArg1, nLocal6);
                sub_0000000142E9FCD0(pArg1, nLocal6);
            }
        }
    }
    sub_0000000142A9E150(&tLocal2);
}
