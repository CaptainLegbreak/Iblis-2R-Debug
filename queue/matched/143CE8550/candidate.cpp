// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8550;
struct Object_143CE8550
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000143CE8880(void*, int);   // 0x0000000143CE8880
void* sub_0000000143CE8940(void*, void*);   // 0x0000000143CE8940
int sub_0000000143CFE740(void*);   // 0x0000000143CFE740
void* sub_0000000143CFE760(void*);   // 0x0000000143CFE760
void* sub_0000000143CFE780(void*);   // 0x0000000143CFE780
void* sub_0000000143CFE7A0(void*);   // 0x0000000143CFE7A0
void sub_0000000143DD14C0(void*, void*, void*);   // 0x0000000143DD14C0

// 0x0000000143CE8550
int sub_0000000143CE8550(void* pArg1, int nArg2, Object_143CE8550* pArg3)
{
    int nLocal1 = 0;
    pArg3->n00 = 0;
    pArg3->p08 = nullptr;
    pArg3->p10 = nullptr;
    void* pLocal2 = sub_0000000143CE8880(pArg1, nArg2);
    if (pLocal2)
    {
        void* pLocal3 = (void*)-1;
        sub_0000000143DD14C0(sub_0000000143CFE7A0(pLocal2), &nLocal1, &pLocal3);
        if (nLocal1 == 4)
        {
            void* pLocal4 = sub_0000000143CE8940(pArg1, pLocal3);
            if (pLocal4)
            {
                pArg3->n00 = sub_0000000143CFE740(pLocal4);
                pArg3->p08 = sub_0000000143CFE760(pLocal4);
                pArg3->p10 = sub_0000000143CFE780(pLocal4);
            }
        }
    }
    return nLocal1;
}
