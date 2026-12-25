// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317E5B0;
struct Object_14317E5B0
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

void sub_0000000143176B90(void*, void*, unsigned char);   // 0x0000000143176B90
void* sub_0000000143176EA0(void*);   // 0x0000000143176EA0
void* sub_0000000143177620(void*);   // 0x0000000143177620
bool sub_000000014317EEE0(void*, void*, void*);   // 0x000000014317EEE0

// 0x000000014317E5B0
bool sub_000000014317E5B0(Object_14317E5B0* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    bool bLocal2 = false;
    unsigned char nLocal3 = 0;
    unsigned long long nLocal4 = (void**)sub_0000000143176EA0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        nLocal3 = 1;
        bLocal1 = sub_000000014317EEE0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)10);
        if (!bLocal1)
            bLocal1 = sub_000000014317EEE0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)1);
    }
    if (!nLocal3 || bLocal1)
    {
        void* pLocal5 = &pArg1->p00[pArg1->n08];
        if (nLocal4 < pArg1->n08)
        {
            unsigned char nLocal6;
            unsigned char nLocal7 = nLocal6;
            void* pLocal8 = sub_0000000143177620(&pArg1->p00[nLocal4]);
            sub_0000000143176B90(pLocal5, pLocal8, nLocal7);
        }
        else
        {
            unsigned char nLocal9;
            unsigned char nLocal10 = nLocal9;
            void* pLocal11 = sub_0000000143177620(pArg2);
            sub_0000000143176B90(pLocal5, pLocal11, nLocal10);
        }
        ++pArg1->n08;
        bLocal2 = true;
    }
    return bLocal2;
}
