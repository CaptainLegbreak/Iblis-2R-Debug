// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1414BB040;
struct Object_1414BB040_1;
struct Object_1414BB040_2;
struct Object_1414BB040_3;
struct Object_1414BB040_4;
struct Object_1414BB040_4
{
    void* _unk0x00[2];
};
struct Object_1414BB040_3
{
    void* _unk0x00[2];
};
struct Object_1414BB040_2
{
    void* _unk0x00[2];
};
struct Object_1414BB040_1
{
    void* _unk0x00[2];
};
struct Object_1414BB040
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001414B3640(void*, void*);   // 0x00000001414B3640
void* sub_00000001414B5690(void*, void*, void*, int);   // 0x00000001414B5690
void* sub_00000001414B5990(void*, void*, void*, int);   // 0x00000001414B5990
void* sub_00000001414B7CC0(void*);   // 0x00000001414B7CC0
void* sub_00000001414B7D90(void*);   // 0x00000001414B7D90
void* sub_00000001414BCA30(void*, void*, void*);   // 0x00000001414BCA30
bool sub_00000001414C5E10(void*);   // 0x00000001414C5E10
void* sub_00000001414C68A0(void*);   // 0x00000001414C68A0
void* sub_00000001414D26B0(void*, void*);   // 0x00000001414D26B0

// 0x00000001414BB040
void sub_00000001414BB040(Object_1414BB040* pArg1, void* pArg2)
{
    if (sub_00000001414C5E10(pArg1))
    {
        void* pLocal1 = *(void**)sub_00000001414B7CC0(&pArg1->n00);
        Object_1414BB040_1 tLocal2;
        sub_00000001414D26B0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_00000001414B7CC0(&pArg1->n00);
        Object_1414BB040_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_1414BB040_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            if (0 != 1 && (0 || (pLocal7 = *(void**)sub_00000001414B7D90(&pArg1->n00), sub_000000014068A150(pLocal7, nLocal6))) && 0 != 1)
            {
                void* pLocal8;
                void* pLocal9 = sub_00000001414B5990(pArg1, &pLocal8, &tLocal2, nLocal6);
                void* pLocal10;
                void* pLocal11 = sub_00000001414B5690(pArg1, &pLocal10, &tLocal2, nLocal6);
                Object_1414BB040_4 tLocal12;
                void* pLocal13 = sub_00000001414BCA30(&tLocal12, pLocal11, pLocal9);
                void* pLocal14 = pArg2;
                sub_00000001414B3640(pLocal14, pLocal13);
            }
            sub_00000001414C68A0(&tLocal2);
        }
    }
}
