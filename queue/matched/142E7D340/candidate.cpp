// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7D340;
struct Object_142E7D340_1;
struct Object_142E7D340_2;
struct Object_142E7D340_2
{
    void* _unk0x00[3];
};
struct Object_142E7D340_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_142E7D340
{
    char _unk0x00[0x18];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142E7A340(void*);   // 0x0000000142E7A340
void* sub_0000000142E7FA90(void*, void*);   // 0x0000000142E7FA90
void* sub_0000000142E84F90(void*, void*, void*, void*);   // 0x0000000142E84F90

// 0x0000000142E7D340
void* sub_0000000142E7D340(Object_142E7D340** pArg1, Object_142E7D340* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142E7D340_1 tLocal2;
    sub_0000000142E84F90(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)24, tLocal2.p08);
        sub_0000000142E7A340(pLocal3);
    }
    else
    {
        Object_142E7D340_2 tLocal4;
        sub_0000000142E7FA90(tLocal2.p00, sub_0000000142E7A340(&tLocal4));
    }
    return &(*pArg1)[nLocal1];
}
