// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140367A90();   // 0x0000000140367A90
void* sub_000000014159EF20(void*);   // 0x000000014159EF20
void sub_00000001415A0420(void*);   // 0x00000001415A0420
void* sub_00000001415A1000(void*);   // 0x00000001415A1000
bool sub_00000001415A2120(void*, void*);   // 0x00000001415A2120
void sub_00000001415A3BE0(void*, int, int, int, void*);   // 0x00000001415A3BE0
int sub_0000000143AAE990(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143AAE990
int sub_0000000143AAEB20(void*, void*, void*, void*, void*, void*);   // 0x0000000143AAEB20

// 0x00000001415A3EB0
void sub_00000001415A3EB0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    int nLocal1 = sub_0000000143AAEB20((void*)(*(long long*)sub_0000000140367A90() | 2 | 4), nullptr, nullptr, pArg5, nullptr, pArg6);
    if (nLocal1 < 0)
        return;
    void* pLocal2;
    sub_000000014159EF20(&pLocal2);
    if (!sub_00000001415A2120(&pLocal2, (void*)(long long)(nLocal1 + 1)))
    {
        sub_00000001415A0420(&pLocal2);
        return;
    }
    ((short*)sub_00000001415A1000(&pLocal2))[0] = 0;
    void* pLocal3 = sub_00000001415A1000(&pLocal2);
    long long nLocal4 = *(long long*)sub_0000000140367A90() | 4;
    int nLocal5 = sub_0000000143AAE990((void*)nLocal4, pLocal3, (void*)(long long)(nLocal1 + 1), (void*)(long long)nLocal1, pArg5, nullptr, pArg6);
    if (nLocal5 < 0)
    {
        sub_00000001415A0420(&pLocal2);
        return;
    }
    sub_00000001415A3BE0(pArg1, nArg2, nArg3, nArg4, sub_00000001415A1000(&pLocal2));
    sub_00000001415A0420(&pLocal2);
}
