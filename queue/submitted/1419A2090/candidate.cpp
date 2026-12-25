// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A2090;
struct Object_1419A2090_1;
struct Object_1419A2090_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1419A2090
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001419A07E0(void*, void*);   // 0x00000001419A07E0
void* sub_00000001419A0820(void*, void*);   // 0x00000001419A0820
void* sub_00000001419A3A00(void*, void*);   // 0x00000001419A3A00
void* sub_00000001419A6C10(void*, void*);   // 0x00000001419A6C10
void* sub_00000001419A6ED0(void*, void*, void*, void*);   // 0x00000001419A6ED0
void* sub_00000001419A74B0(void*, void*, void*, void*);   // 0x00000001419A74B0
void* sub_00000001419A7A40(void*, void*);   // 0x00000001419A7A40
void* sub_00000001419A7CE0(void*);   // 0x00000001419A7CE0

// 0x00000001419A2090
void sub_00000001419A2090(Object_1419A2090* pArg1, long long nArg2, long long nArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001419A0820(&nLocal2, sub_00000001419A6C10(pArg1, &nLocal1));
    for (; nArg2 != nArg3; ++nArg2)
    {
        void* pLocal3;
        sub_00000001419A3A00(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_00000001419A7CE0((void*)nArg2);
        void* pLocal5 = pLocal3;
        Object_1419A2090_1 tLocal6;
        sub_00000001419A74B0(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_00000001419A7A40(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)40, pLocal7);
            sub_00000001419A07E0(pLocal8, (void*)nArg2);
            sub_00000001419A6ED0(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
