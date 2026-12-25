// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C88B0;
struct Object_1403C88B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    long long n28;                          // 0x28
};

void* sub_00000001403DBE40(void*);   // 0x00000001403DBE40
void* sub_00000001403DC2D0(void*);   // 0x00000001403DC2D0
void sub_00000001403DF540(void*, void*);   // 0x00000001403DF540
void* sub_00000001419C9130(void*);   // 0x00000001419C9130
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001403C88B0
void sub_00000001403C88B0(Object_1403C88B0* pArg1, long long nArg2)
{
    long long nLocal1;
    if (!pArg1->p10)
    {
        if (!pArg1->p00)
        {
            void* pLocal2 = operator new(1);
            void* pLocal3;
            if (pLocal2)
                pLocal3 = sub_00000001419C9130(pLocal2);
            else
                pLocal3 = nullptr;
            pArg1->p00 = pLocal3;
            pArg1->p08 = pLocal3;
        }
        nLocal1 = pArg1->n28;
    }
    else
    {
        nLocal1 = (long long)sub_00000001403DBE40(pArg1);
        nLocal1 = nLocal1 + (unsigned long long)(nLocal1 + 1) / 2;
    }
    long long nLocal4 = (long long)(&((int*)sub_00000001403DC2D0(pArg1))[nArg2]);
    if ((unsigned long long)nLocal1 < nLocal4)
        nLocal1 = nLocal4;
    sub_00000001403DF540(pArg1, (void*)nLocal1);
}
