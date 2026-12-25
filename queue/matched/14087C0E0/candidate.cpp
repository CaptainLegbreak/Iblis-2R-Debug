// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087C0E0;
struct Object_14087C0E0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x30];
    unsigned char n40;                      // 0x40
};

bool sub_000000014087BF30(void*, int);   // 0x000000014087BF30
void* sub_00000001408800A0(void*, void*);   // 0x00000001408800A0
void* sub_0000000140880100(void*, void*);   // 0x0000000140880100
int sub_0000000140880600(void*);   // 0x0000000140880600
bool sub_00000001408F2020(void*, void*);   // 0x00000001408F2020

// 0x000000014087C0E0
void sub_000000014087C0E0(Object_14087C0E0* pArg1)
{
    if (!pArg1->p08 || sub_0000000140880600(pArg1) != 4 && sub_0000000140880600(pArg1) != 6)
    {
        for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
        {
            void* pLocal2 = &pArg1->n40;
            void* pLocal3 = sub_0000000140880100(pLocal2, (void*)1);
            *(void**)sub_00000001408800A0(pLocal3, (void*)(long long)nLocal1) = nullptr;
            void* pLocal4 = &pArg1->n40;
            void* pLocal5 = sub_0000000140880100(pLocal4, (void*)2);
            *(void**)sub_00000001408800A0(pLocal5, (void*)(long long)nLocal1) = nullptr;
        }
    }
    void* pLocal6 = nullptr;
    if (sub_0000000140880600(pArg1) == 4 || sub_0000000140880600(pArg1) == 6)
    {
        for (int nLocal7 = 0; nLocal7 < 3; ++nLocal7)
        {
            if (nLocal7 == 0 || sub_0000000140880600(pArg1) == 6)
            {
                void* pLocal8 = &pArg1->n40;
                void* pLocal9 = sub_0000000140880100(pLocal8, (void*)1);
                pLocal6 = *(void**)sub_00000001408800A0(pLocal9, (void*)(long long)nLocal7);
                if (pLocal6 && !sub_00000001408F2020(pLocal6, pArg1->p08))
                {
                    void* pLocal10 = &pArg1->n40;
                    void* pLocal11 = sub_0000000140880100(pLocal10, (void*)1);
                    *(void**)sub_00000001408800A0(pLocal11, (void*)(long long)nLocal7) = nullptr;
                }
                void* pLocal12 = &pArg1->n40;
                void* pLocal13 = sub_0000000140880100(pLocal12, (void*)2);
                pLocal6 = *(void**)sub_00000001408800A0(pLocal13, (void*)(long long)nLocal7);
                if (pLocal6 && !sub_00000001408F2020(pLocal6, pArg1->p08))
                {
                    void* pLocal14 = &pArg1->n40;
                    void* pLocal15 = sub_0000000140880100(pLocal14, (void*)2);
                    *(void**)sub_00000001408800A0(pLocal15, (void*)(long long)nLocal7) = nullptr;
                }
            }
            else
            {
                void* pLocal16 = &pArg1->n40;
                void* pLocal17 = sub_0000000140880100(pLocal16, (void*)1);
                *(void**)sub_00000001408800A0(pLocal17, (void*)(long long)nLocal7) = nullptr;
            }
        }
    }
    if (!sub_000000014087BF30(pArg1, 3))
    {
        void* pLocal18 = &pArg1->n40;
        void* pLocal19 = sub_0000000140880100(pLocal18, (void*)3);
        *(void**)sub_00000001408800A0(pLocal19, nullptr) = nullptr;
        return;
    }
    void* pLocal20 = &pArg1->n40;
    void* pLocal21 = sub_0000000140880100(pLocal20, (void*)3);
    pLocal6 = *(void**)sub_00000001408800A0(pLocal21, nullptr);
    if (pLocal6 && !sub_00000001408F2020(pLocal6, pArg1->p08))
    {
        void* pLocal22 = &pArg1->n40;
        void* pLocal23 = sub_0000000140880100(pLocal22, (void*)3);
        *(void**)sub_00000001408800A0(pLocal23, nullptr) = nullptr;
    }
}
