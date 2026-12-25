// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1410FB3A0;
struct Object_1410FB3A0_1;
struct Object_1410FB3A0_2;
struct Object_1410FB3A0_3;
struct Object_1410FB3A0_4;
struct Object_1410FB3A0_4
{
    void* _unk0x00[3];
};
struct Object_1410FB3A0_3
{
    void* _unk0x00[2];
};
struct Object_1410FB3A0_2
{
    void* _unk0x00[2];
};
struct Object_1410FB3A0_1
{
    void* _unk0x00[2];
};
struct Object_1410FB3A0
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
void sub_00000001410DAF00(void*, void*);   // 0x00000001410DAF00
void* sub_00000001410E5B90(void*, void*, void*, int);   // 0x00000001410E5B90
void* sub_00000001410E5E00(void*, void*, void*, int);   // 0x00000001410E5E00
void* sub_00000001410EE6E0(void*);   // 0x00000001410EE6E0
void* sub_00000001410EE720(void*);   // 0x00000001410EE720
void* sub_00000001410FD0B0(void*, void*, void*, void*);   // 0x00000001410FD0B0
bool sub_000000014110FB10(void*);   // 0x000000014110FB10
void* sub_0000000141110A20(void*);   // 0x0000000141110A20
void* sub_0000000141123F80(void*, void*);   // 0x0000000141123F80

// 0x00000001410FB3A0
void sub_00000001410FB3A0(Object_1410FB3A0* pArg1, unsigned char nArg2)
{
    if (sub_000000014110FB10(pArg1))
    {
        void* pLocal1 = *(void**)sub_00000001410EE6E0(&pArg1->n00);
        Object_1410FB3A0_1 tLocal2;
        sub_0000000141123F80(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_00000001410EE6E0(&pArg1->n00);
        Object_1410FB3A0_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_1410FB3A0_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            int nLocal8;
            if ((0 || (pLocal7 = *(void**)sub_00000001410EE720(&pArg1->n00), (nLocal8 = nLocal6, sub_000000014068A150(pLocal7, nLocal8)))) && 0 != 1 && 0 != 1)
            {
                void* pLocal9;
                void* pLocal10 = sub_00000001410E5B90(pArg1, &pLocal9, &tLocal2, nLocal6);
                void* pLocal11;
                void* pLocal12 = sub_00000001410E5E00(pArg1, &pLocal11, &tLocal2, nLocal6);
                int nLocal13;
                void* pLocal14 = sub_00000001406DD590(&nLocal13, &nLocal6);
                Object_1410FB3A0_4 tLocal15;
                sub_00000001410DAF00(&nArg2, sub_00000001410FD0B0(&tLocal15, pLocal14, pLocal12, pLocal10));
            }
            sub_0000000141110A20(&tLocal2);
        }
    }
}
