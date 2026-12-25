// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1410F4790;
struct Object_1410F4790_1;
struct Object_1410F4790_2;
struct Object_1410F4790_3;
struct Object_1410F4790_3
{
    void* _unk0x00[2];
};
struct Object_1410F4790_2
{
    void* _unk0x00[2];
};
struct Object_1410F4790_1
{
    void* _unk0x00[2];
};
struct Object_1410F4790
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
void sub_00000001410DB650(void*, void*);   // 0x00000001410DB650
void* sub_00000001410ED1B0(void*, void*, int);   // 0x00000001410ED1B0
void* sub_00000001410EE7A0(void*);   // 0x00000001410EE7A0
void* sub_00000001410EE930(void*);   // 0x00000001410EE930
void* sub_00000001410FDB10(void*, void*, void*);   // 0x00000001410FDB10
bool sub_000000014110F990(void*);   // 0x000000014110F990

// 0x00000001410F4790
void sub_00000001410F4790(Object_1410F4790* pArg1, void* pArg2)
{
    if (sub_000000014110F990(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_00000001410EE7A0(&pArg1->n00);
        Object_1410F4790_1 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_1410F4790_2 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            int nLocal6;
            if ((0 || (pLocal5 = *(void**)sub_00000001410EE930(&pArg1->n00), (nLocal6 = nLocal4, sub_000000014068A150(pLocal5, nLocal6)))) && 0 != 1 && 0 != 1)
            {
                void* pLocal7;
                void* pLocal8 = sub_00000001410ED1B0(pArg1, &pLocal7, nLocal4);
                int nLocal9;
                void* pLocal10 = sub_00000001406DD590(&nLocal9, &nLocal4);
                Object_1410F4790_3 tLocal11;
                void* pLocal12 = sub_00000001410FDB10(&tLocal11, pLocal10, pLocal8);
                void* pLocal13 = pArg2;
                sub_00000001410DB650(pLocal13, pLocal12);
            }
        }
    }
}
