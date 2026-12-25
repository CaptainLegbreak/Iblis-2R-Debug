// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1410F5900;
struct Object_1410F5900_1;
struct Object_1410F5900_2;
struct Object_1410F5900_3;
struct Object_141110810;
struct Object_1410F5900_3
{
    void* _unk0x00[3];
};
struct Object_1410F5900_2
{
    void* _unk0x00[2];
};
struct Object_1410F5900_1
{
    void* _unk0x00[2];
};
struct Object_1410F5900
{
    unsigned char n00;                      // 0x00
};
struct Object_141110810
{
    void* _unk0x00[2];
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001410DB0B0(void*, void*);   // 0x00000001410DB0B0
void* sub_00000001410E44E0(void*, void*, void*, int);   // 0x00000001410E44E0
void* sub_00000001410E4F60(void*, void*, void*, int);   // 0x00000001410E4F60
void* sub_00000001410EE800(void*);   // 0x00000001410EE800
void* sub_00000001410EE950(void*);   // 0x00000001410EE950
void* sub_00000001410FDC80(void*, void*, void*, void*);   // 0x00000001410FDC80
bool sub_000000014110F9D0(void*);   // 0x000000014110F9D0
void* sub_0000000141110810(Object_141110810*);   // 0x0000000141110810
void* sub_0000000141123D10(void*, void*);   // 0x0000000141123D10

// 0x00000001410F5900
void sub_00000001410F5900(Object_1410F5900* pArg1, void* pArg2)
{
    if (sub_000000014110F9D0(pArg1))
    {
        void* pLocal1 = *(void**)sub_00000001410EE800(&pArg1->n00);
        Object_141110810 tLocal2;
        sub_0000000141123D10(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_00000001410EE800(&pArg1->n00);
        Object_1410F5900_1 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_1410F5900_2 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            int nLocal8;
            if ((0 || (pLocal7 = *(void**)sub_00000001410EE950(&pArg1->n00), (nLocal8 = nLocal6, sub_000000014068A150(pLocal7, nLocal8)))) && 0 != 1 && 0 != 1)
            {
                void* pLocal9;
                void* pLocal10 = sub_00000001410E44E0(pArg1, &pLocal9, &tLocal2, nLocal6);
                void* pLocal11;
                void* pLocal12 = sub_00000001410E4F60(pArg1, &pLocal11, &tLocal2, nLocal6);
                int nLocal13;
                void* pLocal14 = sub_00000001406DD590(&nLocal13, &nLocal6);
                Object_1410F5900_3 tLocal15;
                void* pLocal16 = sub_00000001410FDC80(&tLocal15, pLocal14, pLocal12, pLocal10);
                void* pLocal17 = pArg2;
                sub_00000001410DB0B0(pLocal17, pLocal16);
            }
            sub_0000000141110810(&tLocal2);
        }
    }
}
