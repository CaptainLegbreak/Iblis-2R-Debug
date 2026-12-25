// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F64AF0;
struct Object_140F64AF0
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
    void* _unk0x10[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F64EE0(void*);   // 0x0000000140F64EE0
void* sub_0000000140F6BC10(void*, void*, void*, void*);   // 0x0000000140F6BC10

// 0x0000000140F64AF0
void* sub_0000000140F64AF0(void*** pArg1, void** pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_140F64AF0 tLocal2;
    sub_0000000140F6BC10(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void** pLocal3 = (void**)sub_0000000140335550((void*)8, tLocal2.p08);
        *pLocal3 = *(void**)sub_0000000140F64EE0(pArg3);
    }
    else
        *tLocal2.p00 = *(void**)sub_0000000140F64EE0(pArg3);
    return &(*pArg1)[nLocal1];
}
