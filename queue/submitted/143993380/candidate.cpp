// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143993380;
struct Object_143993380_1;
struct Object_143993380_2;
struct Object_143993380_3;
struct Object_143993380_4;
struct Object_143993380_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143993380_3
{
    virtual void* Slot0(int);
    char _unk0x08[0x28];
    Object_143993380_2* p30;                // 0x30
};
struct Object_143993380_2
{
    virtual void* Slot0(int);
};
struct Object_143993380_1
{
    virtual void* Slot0(int);
    char _unk0x08[0x140];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x23];
    int n16C;                               // 0x16C
    char _unk0x170[0x10];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x6F];
    Object_143993380_3* p1F0;               // 0x1F0
    unsigned char n1F8;                     // 0x1F8
};
struct Object_143993380
{
    void* p00;                              // 0x00
    Object_143993380_1* p08;                // 0x08
};

extern char g_00000001483A44E8[];   // 0x00000001483A44E8
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_000000014393AEA0(void*);   // 0x000000014393AEA0
void* sub_000000014399C8F0(void*, void*);   // 0x000000014399C8F0
void* sub_000000014399E930(void*);   // 0x000000014399E930

// 0x0000000143993380
void sub_0000000143993380(Object_143993380* pArg1)
{
    pArg1->p00 = g_00000001483A44E8;
    if (pArg1->p08->n1F8)
    {
        Object_143993380_2* pLocal1 = pArg1->p08->p1F0->p30;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
    }
    if (pArg1->p08)
    {
        if (!pArg1->p08->n180)
        {
            for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_000000014399E930(&pArg1->p08->n148); ++nLocal3)
            {
                void* pLocal4 = (*(Object_143993380_4**)sub_000000014399C8F0(&pArg1->p08->n148, (void*)nLocal3))->p08;
                sub_00000001437D56D0(pLocal4);
            }
        }
        if (pArg1->p08->n16C == -1 && pArg1->p08->p1F0)
        {
            Object_143993380_3* pLocal5 = pArg1->p08->p1F0;
            void* pLocal6;
            if (pLocal5)
                pLocal6 = pLocal5->Slot0(1);
            else
                pLocal6 = nullptr;
        }
        Object_143993380_1* pLocal7 = pArg1->p08;
        void* pLocal8;
        if (pLocal7)
            pLocal8 = pLocal7->Slot0(1);
        else
            pLocal8 = nullptr;
    }
    sub_000000014393AEA0(pArg1);
}
