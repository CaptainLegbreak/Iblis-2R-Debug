// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055ECF0;
struct Object_14055ECF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
};

extern void* g_0000000145C2F560;   // 0x0000000145C2F560
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
bool sub_000000014037A8E0(void*, void*);   // 0x000000014037A8E0
void* sub_000000014055E000(void*);   // 0x000000014055E000
bool sub_000000014055F040(void*);   // 0x000000014055F040
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014055ECF0
bool sub_000000014055ECF0(Object_14055ECF0* pArg1)
{
    int nLocal1 = 50;
    bool bLocal2 = false;
    void* pLocal3 = (void*)TIME_GetNanoseconds();
    if (sub_000000014037A8E0(pLocal3, pArg1->p28))
    {
        if (sub_000000014055F040(&pArg1->n00) || *(int*)sub_000000014055E000(&pArg1->n30) >= 50)
            bLocal2 = true;
        else
        {
            int* pLocal4 = (int*)sub_000000014055E000(&pArg1->n30);
            ++*pLocal4;
            void* pLocal5 = sub_000000014037A860(pLocal3, g_0000000145C2F560);
            pArg1->p28 = pLocal5;
        }
    }
    return bLocal2;
}
