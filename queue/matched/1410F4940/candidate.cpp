// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1410ECBC0;
struct Object_1410F4940;
struct Object_1410F4940_1;
struct Object_1410F4940_2;
struct Object_1410F4940_3;
struct Object_1410F4940_3
{
    void* _unk0x00[4];
};
struct Object_1410F4940_2
{
    void* _unk0x00[3];
};
struct Object_1410F4940_1
{
    void* _unk0x00[2];
};
struct Object_1410F4940
{
    void* _unk0x00[2];
};
struct Object_1410ECBC0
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
void sub_00000001410DACC0(void*, void*);   // 0x00000001410DACC0
void* sub_00000001410ECBC0(Object_1410ECBC0*, void*, int);   // 0x00000001410ECBC0
void* sub_00000001410EE7B0(void*);   // 0x00000001410EE7B0
void* sub_00000001410EE810(void*);   // 0x00000001410EE810
void* sub_00000001410EE8D0(void*);   // 0x00000001410EE8D0
void* sub_00000001410EE970(void*);   // 0x00000001410EE970
void* sub_00000001410FD7F0(void*, void*, void*);   // 0x00000001410FD7F0
bool sub_000000014110F7D0(void*);   // 0x000000014110F7D0

// 0x00000001410F4940
void sub_00000001410F4940(Object_1410ECBC0* pArg1, unsigned char nArg2)
{
    if (sub_000000014110F7D0(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_00000001410EE7B0(&pArg1->n00);
        Object_1410F4940 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_1410F4940_1 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            void* pLocal6;
            void* pLocal7;
            int nLocal8;
            int nLocal9;
            int nLocal10;
            if ((0 || (pLocal7 = *(void**)sub_00000001410EE810(&pArg1->n00), (nLocal10 = nLocal4, sub_000000014068A150(pLocal7, nLocal10)))) && (0 || (pLocal6 = *(void**)sub_00000001410EE970(&pArg1->n00), (nLocal9 = nLocal4, sub_000000014068A150(pLocal6, nLocal9)))) && (0 || (pLocal5 = *(void**)sub_00000001410EE8D0(&pArg1->n00), (nLocal8 = nLocal4, sub_000000014068A150(pLocal5, nLocal8)))) && 0 != 1 && 0 != 1)
            {
                Object_1410F4940_2 tLocal11;
                void* pLocal12 = sub_00000001410ECBC0(pArg1, &tLocal11, nLocal4);
                int nLocal13;
                void* pLocal14 = sub_00000001406DD590(&nLocal13, &nLocal4);
                Object_1410F4940_3 tLocal15;
                sub_00000001410DACC0(&nArg2, sub_00000001410FD7F0(&tLocal15, pLocal14, pLocal12));
            }
        }
    }
}
