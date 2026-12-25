// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1410F9A00;
struct Object_1410F9A00_1;
struct Object_1410F9A00_2;
struct Object_1410F9A00_3;
struct Object_14110F910;
struct Object_1410F9A00_3
{
    void* _unk0x00[2];
};
struct Object_1410F9A00_2
{
    void* _unk0x00[2];
};
struct Object_1410F9A00_1
{
    void* _unk0x00[2];
};
struct Object_1410F9A00
{
    void* _unk0x00[2];
};
struct Object_14110F910
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6A90(void*);   // 0x00000001406E6A90
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EAC20(void*, void*);   // 0x00000001406EAC20
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001410DB530(void*, void*);   // 0x00000001410DB530
void* sub_00000001410E4CC0(void*, void*, void*, int);   // 0x00000001410E4CC0
void* sub_00000001410E5500(void*, void*, void*, int);   // 0x00000001410E5500
void* sub_00000001410EE8B0(void*);   // 0x00000001410EE8B0
void* sub_00000001410EEA10(void*);   // 0x00000001410EEA10
void* sub_00000001410FCCD0(void*, void*, void*);   // 0x00000001410FCCD0
bool sub_000000014110F910(Object_14110F910*);   // 0x000000014110F910

// 0x00000001410F9A00
void sub_00000001410F9A00(Object_14110F910* pArg1, void* pArg2)
{
    if (sub_000000014110F910(pArg1))
    {
        void* pLocal1 = *(void**)sub_00000001410EEA10(&pArg1->n00);
        Object_1410F9A00 tLocal2;
        sub_00000001406EAC20(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_00000001410EEA10(&pArg1->n00);
        Object_1410F9A00_1 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_1410F9A00_2 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            if ((0 || (pLocal7 = *(void**)sub_00000001410EE8B0(&pArg1->n00), sub_000000014068A150(pLocal7, nLocal6))) && 0 != 1 && 0 != 1)
            {
                void* pLocal8;
                void* pLocal9 = sub_00000001410E5500(pArg1, &pLocal8, &tLocal2, nLocal6);
                void* pLocal10;
                void* pLocal11 = sub_00000001410E4CC0(pArg1, &pLocal10, &tLocal2, nLocal6);
                Object_1410F9A00_3 tLocal12;
                sub_00000001410DB530(&pArg2, sub_00000001410FCCD0(&tLocal12, pLocal11, pLocal9));
            }
            sub_00000001406E6A90(&tLocal2);
        }
    }
}
