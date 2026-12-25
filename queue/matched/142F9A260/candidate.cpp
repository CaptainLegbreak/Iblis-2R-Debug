// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142F9A260;
struct Object_142F9A260_1;
struct Object_142F9A260_2;
struct Object_142F9A260_3;
struct Object_142F9A260_4;
struct Object_142F9A260_4
{
    void* _unk0x00[2];
};
struct Object_142F9A260_3
{
    void* _unk0x00[2];
};
struct Object_142F9A260_2
{
    void* _unk0x00[2];
};
struct Object_142F9A260_1
{
    void* _unk0x00[2];
};
struct Object_142F9A260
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
void sub_0000000142F897F0(void*, void*);   // 0x0000000142F897F0
void* sub_0000000142F8B210(void*, void*, void*, int);   // 0x0000000142F8B210
void* sub_0000000142F8B6C0(void*, void*, void*, int);   // 0x0000000142F8B6C0
void* sub_0000000142F8BF10(void*, void*, void*, int);   // 0x0000000142F8BF10
void* sub_0000000142F8F340(void*);   // 0x0000000142F8F340
void* sub_0000000142F8F3A0(void*);   // 0x0000000142F8F3A0
void* sub_0000000142F8F4A0(void*);   // 0x0000000142F8F4A0
void* sub_0000000142F9A840(void*, void*, void*, void*);   // 0x0000000142F9A840
bool sub_0000000142F9EFF0(void*);   // 0x0000000142F9EFF0

// 0x0000000142F9A260
void sub_0000000142F9A260(Object_142F9A260* pArg1, void* pArg2)
{
    if (sub_0000000142F9EFF0(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142F8F4A0(&pArg1->n00);
        Object_142F9A260_1 tLocal2;
        sub_00000001406EABC0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142F8F4A0(&pArg1->n00);
        Object_142F9A260_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142F9A260_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            if ((0 || (pLocal8 = *(void**)sub_0000000142F8F3A0(&pArg1->n00), sub_000000014068A150(pLocal8, nLocal6))) && 0 != 1 && (0 || (pLocal7 = *(void**)sub_0000000142F8F340(&pArg1->n00), sub_000000014068A150(pLocal7, nLocal6))) && 0 != 1)
            {
                unsigned char nLocal9;
                void* pLocal10 = sub_0000000142F8B210(pArg1, &nLocal9, &tLocal2, nLocal6);
                void* pLocal11;
                void* pLocal12 = sub_0000000142F8BF10(pArg1, &pLocal11, &tLocal2, nLocal6);
                void* pLocal13;
                void* pLocal14 = sub_0000000142F8B6C0(pArg1, &pLocal13, &tLocal2, nLocal6);
                Object_142F9A260_4 tLocal15;
                void* pLocal16 = sub_0000000142F9A840(&tLocal15, pLocal14, pLocal12, pLocal10);
                void* pLocal17 = pArg2;
                sub_0000000142F897F0(pLocal17, pLocal16);
            }
            sub_00000001406E6B20(&tLocal2);
        }
    }
}
