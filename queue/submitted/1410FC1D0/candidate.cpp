// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1410FC1D0;
struct Object_1410FC1D0_1;
struct Object_1410FC1D0_2;
struct Object_1410FC1D0_3;
struct Object_14110FA90;
struct Object_1410FC1D0_3
{
    void* _unk0x00[4];
};
struct Object_1410FC1D0_2
{
    void* _unk0x00[2];
};
struct Object_1410FC1D0_1
{
    void* _unk0x00[2];
};
struct Object_1410FC1D0
{
    void* _unk0x00[2];
};
struct Object_14110FA90
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001410DADE0(void*, void*);   // 0x00000001410DADE0
void* sub_00000001410E5B30(void*, void*, void*, int);   // 0x00000001410E5B30
void* sub_00000001410E5F50(void*, void*, void*, int);   // 0x00000001410E5F50
void* sub_00000001410E60D0(void*, void*, void*, int);   // 0x00000001410E60D0
void* sub_00000001410EE6B0(void*);   // 0x00000001410EE6B0
void* sub_00000001410EE740(void*);   // 0x00000001410EE740
void* sub_00000001410EE770(void*);   // 0x00000001410EE770
void* sub_00000001410FCEE0(void*, void*, void*, void*, void*);   // 0x00000001410FCEE0
bool sub_000000014110FA90(Object_14110FA90*);   // 0x000000014110FA90
void* sub_0000000141110AE0(void*);   // 0x0000000141110AE0
void* sub_0000000141124160(void*, void*);   // 0x0000000141124160

// 0x00000001410FC1D0
void sub_00000001410FC1D0(Object_14110FA90* pArg1, void* pArg2)
{
    if (sub_000000014110FA90(pArg1))
    {
        void* pLocal1 = *(void**)sub_00000001410EE770(&pArg1->n00);
        Object_1410FC1D0 tLocal2;
        sub_0000000141124160(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_00000001410EE770(&pArg1->n00);
        Object_1410FC1D0_1 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_1410FC1D0_2 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            int nLocal9;
            int nLocal10;
            if ((0 || (pLocal8 = *(void**)sub_00000001410EE6B0(&pArg1->n00), (nLocal10 = nLocal6, sub_000000014068A150(pLocal8, nLocal10)))) && (0 || (pLocal7 = *(void**)sub_00000001410EE740(&pArg1->n00), (nLocal9 = nLocal6, sub_000000014068A150(pLocal7, nLocal9)))) && 0 != 1 && 0 != 1)
            {
                void* pLocal11;
                void* pLocal12 = sub_00000001410E60D0(pArg1, &pLocal11, &tLocal2, nLocal6);
                void* pLocal13;
                void* pLocal14 = sub_00000001410E5F50(pArg1, &pLocal13, &tLocal2, nLocal6);
                void* pLocal15;
                void* pLocal16 = sub_00000001410E5B30(pArg1, &pLocal15, &tLocal2, nLocal6);
                int nLocal17;
                void* pLocal18 = sub_00000001406DD590(&nLocal17, &nLocal6);
                Object_1410FC1D0_3 tLocal19;
                void* pLocal20 = sub_00000001410FCEE0(&tLocal19, pLocal18, pLocal16, pLocal14, pLocal12);
                void* pLocal21 = pArg2;
                sub_00000001410DADE0(pLocal21, pLocal20);
            }
            sub_0000000141110AE0(&tLocal2);
        }
    }
}
