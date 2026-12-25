// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0F390;
struct Object_140A0F390_1;
struct Object_140A0F390_2;
struct Object_140A24CD0_1;
struct Object_140A0F390_2
{
    char _unk0x00[0x10];
};
struct Object_140A0F390_1
{
    long long n00;                          // 0x00
    char _unk0x08[0x290];
};
struct Object_140A0F390
{
    void* _unk0x00[2];
};

extern char g_0000000149E91848[];   // 0x0000000149E91848
void sub_0000000140386F50(void*);   // 0x0000000140386F50
void sDesecrateInitOffline();   // 0x0000000140A0EFD0
void sub_0000000140A10550(void*, void*);   // 0x0000000140A10550
void* sub_0000000140A19870(void*);   // 0x0000000140A19870
void* sub_0000000140A19940(void*, void*);   // 0x0000000140A19940
void sub_0000000140A1B040(void*);   // 0x0000000140A1B040
bool sub_0000000140A1C200(void*);   // 0x0000000140A1C200
bool sub_0000000140A1C220(void*);   // 0x0000000140A1C220
void* sub_0000000140A1C260(void*);   // 0x0000000140A1C260
void* sub_0000000140A1C400(void*);   // 0x0000000140A1C400
void* sub_0000000140A246D0(void*);   // 0x0000000140A246D0
void* sub_0000000140A24CD0(Object_140A24CD0_1*);   // 0x0000000140A24CD0

// 0x0000000140A0F390
void* sub_0000000140A0F390(long long nArg1)
{
    if (!sub_0000000140A1C220(g_0000000149E91848))
        sDesecrateInitOffline();
    Object_140A0F390 tLocal1;
    sub_0000000140A19940(&tLocal1, g_0000000149E91848);
    Object_140A0F390_1* pLocal2 = nullptr;
    Object_140A0F390_2 tLocal3;
    sub_0000000140A19870(&tLocal3);
    if (sub_0000000140A1C220(&tLocal1))
    {
        Object_140A24CD0_1* pLocal4 = (Object_140A24CD0_1*)sub_0000000140A1C260(&tLocal1);
        Object_140A0F390_1* pLocal5 = (Object_140A0F390_1*)sub_0000000140A246D0(pLocal4);
        for (Object_140A0F390_1* pLocal6 = (Object_140A0F390_1*)sub_0000000140A24CD0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_140A0F390_1* pLocal7 = pLocal5;
            long long nLocal8 = pLocal7->n00;
            if (nArg1 >= nLocal8)
                continue;
            if (sub_0000000140A1C200(&tLocal3) && *(long long*)sub_0000000140A1C400(&tLocal3) <= nLocal8)
                continue;
            sub_0000000140A10550(&tLocal3, &nLocal8);
            pLocal2 = pLocal7;
        }
    }
    Object_140A0F390_1* pLocal9 = pLocal2;
    sub_0000000140386F50(&tLocal3);
    sub_0000000140A1B040(&tLocal1);
    return pLocal9;
}
