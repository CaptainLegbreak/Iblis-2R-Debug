// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C71C50;
struct Object_142C71C50_1;
struct Object_142C71C50_2;
struct Object_142C71C50_3;
struct Object_142C71C50_4;
struct Object_142C71C50_4
{
    void* _unk0x00[3];
};
struct Object_142C71C50_3
{
    void* _unk0x00[2];
};
struct Object_142C71C50_2
{
    void* _unk0x00[2];
};
struct Object_142C71C50_1
{
    void* _unk0x00[2];
};
struct Object_142C71C50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B20(void*);   // 0x00000001406E6B20
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EABC0(void*, void*);   // 0x00000001406EABC0
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_000000014124E3D0(void*);   // 0x000000014124E3D0
void sub_0000000142C01640(void*, void*);   // 0x0000000142C01640
void* sub_0000000142C27090(void*, void*, void*, int);   // 0x0000000142C27090
void* sub_0000000142C280B0(void*, void*, void*, int);   // 0x0000000142C280B0
void* sub_0000000142C40270(void*);   // 0x0000000142C40270
void* sub_0000000142C40550(void*);   // 0x0000000142C40550
void* sub_0000000142C75B00(void*, void*, void*);   // 0x0000000142C75B00
bool sub_0000000142CA8780(void*);   // 0x0000000142CA8780

// 0x0000000142C71C50
void sub_0000000142C71C50(Object_142C71C50* pArg1, unsigned char nArg2)
{
    if (sub_0000000142CA8780(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142C40550(&pArg1->n00);
        Object_142C71C50_1 tLocal2;
        sub_00000001406EABC0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142C40550(&pArg1->n00);
        Object_142C71C50_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142C71C50_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            if ((0 || (pLocal8 = *(void**)sub_0000000142C40270(&pArg1->n00), sub_000000014068A150(pLocal8, nLocal6))) && 0 != 1 && !(pLocal7 = *(void**)sub_000000014124E3D0(&pArg1->n10), sub_000000014068A150(pLocal7, nLocal6)))
            {
                void* pLocal9;
                void* pLocal10 = sub_0000000142C280B0(pArg1, &pLocal9, &tLocal2, nLocal6);
                void* pLocal11;
                void* pLocal12 = sub_0000000142C27090(pArg1, &pLocal11, &tLocal2, nLocal6);
                Object_142C71C50_4 tLocal13;
                sub_0000000142C01640(&nArg2, sub_0000000142C75B00(&tLocal13, pLocal12, pLocal10));
            }
            sub_00000001406E6B20(&tLocal2);
        }
    }
}
