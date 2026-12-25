// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C721C0;
struct Object_142C721C0_1;
struct Object_142C721C0_2;
struct Object_142C721C0_3;
struct Object_142C721C0_4;
struct Object_142C721C0_4
{
    void* _unk0x00[2];
};
struct Object_142C721C0_3
{
    void* _unk0x00[2];
};
struct Object_142C721C0_2
{
    void* _unk0x00[2];
};
struct Object_142C721C0_1
{
    void* _unk0x00[2];
};
struct Object_142C721C0
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B20(void*);   // 0x00000001406E6B20
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EABC0(void*, void*);   // 0x00000001406EABC0
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_0000000142C019A0(void*, void*);   // 0x0000000142C019A0
void* sub_0000000142C26920(void*, void*, void*, int);   // 0x0000000142C26920
void* sub_0000000142C26F10(void*, void*, void*, int);   // 0x0000000142C26F10
void* sub_0000000142C27E30(void*, void*, void*, int);   // 0x0000000142C27E30
void* sub_0000000142C40220(void*);   // 0x0000000142C40220
void* sub_0000000142C40290(void*);   // 0x0000000142C40290
void* sub_0000000142C40560(void*);   // 0x0000000142C40560
void* sub_0000000142C75BA0(void*, void*, void*, void*);   // 0x0000000142C75BA0
bool sub_0000000142CA8400(void*);   // 0x0000000142CA8400

// 0x0000000142C721C0
void sub_0000000142C721C0(Object_142C721C0* pArg1, unsigned char nArg2)
{
    if (sub_0000000142CA8400(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142C40560(&pArg1->n00);
        Object_142C721C0_1 tLocal2;
        sub_00000001406EABC0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142C40560(&pArg1->n00);
        Object_142C721C0_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142C721C0_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            if ((0 || (pLocal8 = *(void**)sub_0000000142C40290(&pArg1->n00), sub_000000014068A150(pLocal8, nLocal6))) && 0 != 1 && (0 || (pLocal7 = *(void**)sub_0000000142C40220(&pArg1->n00), sub_000000014068A150(pLocal7, nLocal6))) && 0 != 1)
            {
                unsigned char nLocal9;
                void* pLocal10 = sub_0000000142C26920(pArg1, &nLocal9, &tLocal2, nLocal6);
                void* pLocal11;
                void* pLocal12 = sub_0000000142C27E30(pArg1, &pLocal11, &tLocal2, nLocal6);
                void* pLocal13;
                void* pLocal14 = sub_0000000142C26F10(pArg1, &pLocal13, &tLocal2, nLocal6);
                Object_142C721C0_4 tLocal15;
                sub_0000000142C019A0(&nArg2, sub_0000000142C75BA0(&tLocal15, pLocal14, pLocal12, pLocal10));
            }
            sub_00000001406E6B20(&tLocal2);
        }
    }
}
