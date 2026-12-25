// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C72C20;
struct Object_142C72C20_1;
struct Object_142C72C20_2;
struct Object_142C72C20_3;
struct Object_142C72C20_4;
struct Object_142C72C20_4
{
    void* _unk0x00[3];
};
struct Object_142C72C20_3
{
    void* _unk0x00[2];
};
struct Object_142C72C20_2
{
    void* _unk0x00[2];
};
struct Object_142C72C20_1
{
    void* _unk0x00[2];
};
struct Object_142C72C20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B20(void*);   // 0x00000001406E6B20
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EABC0(void*, void*);   // 0x00000001406EABC0
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_0000000142C01FD0(void*, void*);   // 0x0000000142C01FD0
void* sub_0000000142C270F0(void*, void*, void*, int);   // 0x0000000142C270F0
void* sub_0000000142C27630(void*, void*, void*, int);   // 0x0000000142C27630
void* sub_0000000142C28100(void*, void*, void*, int);   // 0x0000000142C28100
void* sub_0000000142C40310(void*);   // 0x0000000142C40310
void* sub_0000000142C40380(void*);   // 0x0000000142C40380
void* sub_0000000142C404F0(void*);   // 0x0000000142C404F0
void* sub_0000000142C405C0(void*);   // 0x0000000142C405C0
void* sub_0000000142C406C0(void*);   // 0x0000000142C406C0
void* sub_0000000142C75FE0(void*, void*, void*, void*);   // 0x0000000142C75FE0
bool sub_0000000142CA87C0(void*);   // 0x0000000142CA87C0

// 0x0000000142C72C20
void sub_0000000142C72C20(Object_142C72C20* pArg1, unsigned char nArg2)
{
    if (sub_0000000142CA87C0(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142C404F0(&pArg1->n00);
        Object_142C72C20_1 tLocal2;
        sub_00000001406EABC0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142C404F0(&pArg1->n00);
        Object_142C72C20_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142C72C20_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            void* pLocal10;
            if (0 != 1 && (0 || (pLocal10 = *(void**)sub_0000000142C40380(&pArg1->n00), sub_000000014068A150(pLocal10, nLocal6))) && (0 || (pLocal9 = *(void**)sub_0000000142C40310(&pArg1->n00), sub_000000014068A150(pLocal9, nLocal6))) && !(pLocal8 = *(void**)sub_0000000142C406C0(&pArg1->n18), sub_000000014068A150(pLocal8, nLocal6)) && !(pLocal7 = *(void**)sub_0000000142C405C0(&pArg1->n18), sub_000000014068A150(pLocal7, nLocal6)))
            {
                void* pLocal11;
                void* pLocal12 = sub_0000000142C270F0(pArg1, &pLocal11, &tLocal2, nLocal6);
                void* pLocal13;
                void* pLocal14 = sub_0000000142C27630(pArg1, &pLocal13, &tLocal2, nLocal6);
                void* pLocal15;
                void* pLocal16 = sub_0000000142C28100(pArg1, &pLocal15, &tLocal2, nLocal6);
                Object_142C72C20_4 tLocal17;
                sub_0000000142C01FD0(&nArg2, sub_0000000142C75FE0(&tLocal17, pLocal16, pLocal14, pLocal12));
            }
            sub_00000001406E6B20(&tLocal2);
        }
    }
}
