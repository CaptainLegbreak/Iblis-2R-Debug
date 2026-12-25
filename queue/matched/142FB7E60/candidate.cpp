// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142FB7E60;
struct Object_142FB7E60_1;
struct Object_142FB7E60_2;
struct Object_142FB7E60_3;
struct Object_142FB7E60_3
{
    void* _unk0x00[2];
};
struct Object_142FB7E60_2
{
    void* _unk0x00[2];
};
struct Object_142FB7E60_1
{
    void* _unk0x00[2];
};
struct Object_142FB7E60
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_0000000142F391C0(void*, void*, void*, int);   // 0x0000000142F391C0
void* sub_0000000142F39420(void*, void*, void*, int);   // 0x0000000142F39420
void* sub_0000000142F3A7F0(void*);   // 0x0000000142F3A7F0
void* sub_0000000142F3AA30(void*);   // 0x0000000142F3AA30
void* sub_0000000142F3E5B0(void*, void*, void*);   // 0x0000000142F3E5B0
bool sub_0000000142F44E40(void*);   // 0x0000000142F44E40
void* sub_0000000142F45F30(void*);   // 0x0000000142F45F30
void* sub_0000000142F4E590(void*, void*);   // 0x0000000142F4E590
void sub_0000000142FB24B0(void*, void*);   // 0x0000000142FB24B0

// 0x0000000142FB7E60
void sub_0000000142FB7E60(Object_142FB7E60* pArg1, void* pArg2)
{
    if (sub_0000000142F44E40(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142F3AA30(&pArg1->n00);
        Object_142FB7E60_1 tLocal2;
        sub_0000000142F4E590(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142F3AA30(&pArg1->n00);
        Object_142FB7E60_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142FB7E60_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            if (0 != 1 && (0 || (pLocal7 = *(void**)sub_0000000142F3A7F0(&pArg1->n00), sub_000000014068A150(pLocal7, nLocal6))) && 0 != 1)
            {
                unsigned char nLocal8;
                void* pLocal9 = sub_0000000142F391C0(pArg1, &nLocal8, &tLocal2, nLocal6);
                void* pLocal10;
                void* pLocal11 = sub_0000000142F39420(pArg1, &pLocal10, &tLocal2, nLocal6);
                void* pLocal12;
                sub_0000000142FB24B0(&pArg2, sub_0000000142F3E5B0(&pLocal12, pLocal11, pLocal9));
            }
            sub_0000000142F45F30(&tLocal2);
        }
    }
}
