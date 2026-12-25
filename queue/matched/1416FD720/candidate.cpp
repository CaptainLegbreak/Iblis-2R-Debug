// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014ADCF2A8[];   // 0x000000014ADCF2A8
void sub_00000001414C3BA0(void*);   // 0x00000001414C3BA0
void sub_00000001416FD8A0();   // 0x00000001416FD8A0
void sub_00000001416FDB90(void*, void*);   // 0x00000001416FDB90
void* sub_00000001416FDC10(void*, void*);   // 0x00000001416FDC10

// 0x00000001416FD720
void sub_00000001416FD720(void* pArg1)
{
    sub_00000001416FD8A0();
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    sub_00000001416FDB90(g_000000014ADCF2A8, sub_00000001416FDC10(pLocal1, pArg1));
    sub_00000001414C3BA0(pArg1);
}
