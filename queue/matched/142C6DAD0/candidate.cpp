// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C6DAD0;
struct Object_142C6DAD0_1;
struct Object_142C6DAD0_2;
struct Object_142C6DAD0_3;
struct Object_142C6DAD0_4;
struct Object_142C6DAD0_4
{
    void* _unk0x00[2];
};
struct Object_142C6DAD0_3
{
    void* _unk0x00[2];
};
struct Object_142C6DAD0_2
{
    void* _unk0x00[2];
};
struct Object_142C6DAD0_1
{
    void* _unk0x00[2];
};
struct Object_142C6DAD0
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_0000000141490C60(void*);   // 0x0000000141490C60
void* sub_0000000141492E90(void*, void*);   // 0x0000000141492E90
void sub_0000000142C01BE0(void*, void*);   // 0x0000000142C01BE0
void* sub_0000000142C26B60(void*, void*, void*, int);   // 0x0000000142C26B60
void* sub_0000000142C278A0(void*, void*, void*, int);   // 0x0000000142C278A0
void* sub_0000000142C40270(void*);   // 0x0000000142C40270
void* sub_0000000142C40550(void*);   // 0x0000000142C40550
void* sub_0000000142C75B00(void*, void*, void*);   // 0x0000000142C75B00
bool sub_0000000142CA83C0(void*);   // 0x0000000142CA83C0

// 0x0000000142C6DAD0
void sub_0000000142C6DAD0(Object_142C6DAD0* pArg1, unsigned char nArg2)
{
    if (sub_0000000142CA83C0(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142C40270(&pArg1->n00);
        Object_142C6DAD0_1 tLocal2;
        sub_0000000141492E90(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142C40270(&pArg1->n00);
        Object_142C6DAD0_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142C6DAD0_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            if (0 != 1 && (0 || (pLocal7 = *(void**)sub_0000000142C40550(&pArg1->n00), sub_000000014068A150(pLocal7, nLocal6))) && 0 != 1)
            {
                void* pLocal8;
                void* pLocal9 = sub_0000000142C278A0(pArg1, &pLocal8, &tLocal2, nLocal6);
                void* pLocal10;
                void* pLocal11 = sub_0000000142C26B60(pArg1, &pLocal10, &tLocal2, nLocal6);
                Object_142C6DAD0_4 tLocal12;
                sub_0000000142C01BE0(&nArg2, sub_0000000142C75B00(&tLocal12, pLocal11, pLocal9));
            }
            sub_0000000141490C60(&tLocal2);
        }
    }
}
