// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_14314C950;
struct Object_14314C950_1;
struct Object_14314C950_2;
struct Object_14314C950_3;
struct Object_14314C950_4;
struct Object_14314C950_4
{
    void* _unk0x00[2];
};
struct Object_14314C950_3
{
    void* _unk0x00[2];
};
struct Object_14314C950_2
{
    void* _unk0x00[2];
};
struct Object_14314C950_1
{
    void* _unk0x00[2];
};
struct Object_14314C950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_0000000141387A10(void*);   // 0x0000000141387A10
void* sub_00000001413D6090(void*, void*);   // 0x00000001413D6090
void* sub_0000000142D64EC0(void*);   // 0x0000000142D64EC0
void* sub_0000000142D64EF0(void*);   // 0x0000000142D64EF0
void* sub_0000000142D64F30(void*);   // 0x0000000142D64F30
void sub_000000014314BD60(void*, void*);   // 0x000000014314BD60
void* sub_000000014314BE80(void*, void*, void*, int);   // 0x000000014314BE80
void* sub_000000014314C790(void*);   // 0x000000014314C790
void* sub_000000014314CF40(void*, void*, void*);   // 0x000000014314CF40
bool sub_000000014314D370(void*);   // 0x000000014314D370

// 0x000000014314C950
void sub_000000014314C950(Object_14314C950* pArg1, void* pArg2)
{
    if (sub_000000014314D370(pArg1))
    {
        void* pLocal1 = *(void**)sub_000000014314C790(&pArg1->n00);
        Object_14314C950_1 tLocal2;
        sub_00000001413D6090(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_000000014314C790(&pArg1->n00);
        Object_14314C950_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_14314C950_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            int nLocal10;
            int nLocal11;
            int nLocal12;
            if (0 != 1 && !(pLocal9 = *(void**)sub_0000000142D64EF0(&pArg1->n08), (nLocal12 = nLocal6, sub_000000014068A150(pLocal9, nLocal12))) && !(pLocal8 = *(void**)sub_0000000142D64EC0(&pArg1->n08), (nLocal11 = nLocal6, sub_000000014068A150(pLocal8, nLocal11))) && !(pLocal7 = *(void**)sub_0000000142D64F30(&pArg1->n08), (nLocal10 = nLocal6, sub_000000014068A150(pLocal7, nLocal10))))
            {
                void* pLocal13;
                void* pLocal14 = sub_000000014314BE80(pArg1, &pLocal13, &tLocal2, nLocal6);
                int nLocal15;
                void* pLocal16 = sub_00000001406DD590(&nLocal15, &nLocal6);
                Object_14314C950_4 tLocal17;
                void* pLocal18 = sub_000000014314CF40(&tLocal17, pLocal16, pLocal14);
                void* pLocal19 = pArg2;
                sub_000000014314BD60(pLocal19, pLocal18);
            }
            sub_0000000141387A10(&tLocal2);
        }
    }
}
