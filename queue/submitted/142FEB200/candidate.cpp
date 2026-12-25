// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FEB200;
struct Object_142FEB200_1;
struct Object_142FEB200_2;
struct Object_142FEB200_2
{
    void* _unk0x00[4];
};
struct Object_142FEB200_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_142FEB200
{
    char _unk0x00[0x20];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014110AD00(void*);   // 0x000000014110AD00
void* sub_0000000142FEC1B0(void*);   // 0x0000000142FEC1B0
void* sub_0000000142FECAB0(void*, void*);   // 0x0000000142FECAB0
void* sub_0000000142FED200(void*, void*);   // 0x0000000142FED200
void* sub_0000000142FF0890(void*, void*, void*, void*);   // 0x0000000142FF0890

// 0x0000000142FEB200
void* sub_0000000142FEB200(Object_142FEB200** pArg1, Object_142FEB200* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142FEB200_1 tLocal2;
    sub_0000000142FF0890(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)32, tLocal2.p08);
        void* pLocal4 = sub_0000000142FEC1B0(pArg3);
        sub_0000000142FECAB0(pLocal3, pLocal4);
    }
    else
    {
        Object_142FEB200_2 tLocal5;
        sub_0000000142FED200(tLocal2.p00, sub_0000000142FECAB0(&tLocal5, sub_0000000142FEC1B0(pArg3)));
        sub_000000014110AD00(&tLocal5);
    }
    return &(*pArg1)[nLocal1];
}
