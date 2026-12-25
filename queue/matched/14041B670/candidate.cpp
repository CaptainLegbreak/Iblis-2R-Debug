// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041B670;
struct Object_14041B670
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140418E30(void*, void*);   // 0x0000000140418E30
void* sub_0000000140418F70(void*, void*);   // 0x0000000140418F70
void* sub_0000000140418F90(void*, void*, void*);   // 0x0000000140418F90
void* sub_000000014041B650(void*);   // 0x000000014041B650
void* sub_000000014041C220(void*, void*);   // 0x000000014041C220
void* sub_000000014041EA00(void*, void*);   // 0x000000014041EA00
void* sub_000000014041F400(void*, void*, void*, void*);   // 0x000000014041F400
void* sub_000000014041F790(void*, void*, void*);   // 0x000000014041F790
void* sub_000000014041FE50(void*, void*);   // 0x000000014041FE50

// 0x000000014041B670
void* sub_000000014041B670(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140418F70(&nLocal2, sub_000000014041EA00(pArg1, &nLocal1));
    Object_14041B670 tLocal3;
    sub_000000014041F790(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_000000014041FE50(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)48, pLocal4);
        void* pLocal6 = sub_000000014041B650(pArg3);
        sub_0000000140418E30(pLocal5, pLocal6);
        sub_000000014041F400(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_0000000140418F90(pArg2, sub_000000014041C220(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_0000000140418F90(pArg2, sub_000000014041C220(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}
