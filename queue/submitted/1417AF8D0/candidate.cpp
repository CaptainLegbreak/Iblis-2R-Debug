// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14067AD90;
struct Object_1406EB990;
struct Object_1406ED0F0;
struct Object_141400440;
struct Object_1417AF8D0;
struct Object_1417AF8D0_1;
struct Object_1417AF8D0_2;
struct Object_1417AF8D0_3;
struct Object_1417AF8D0_4;
struct Object_1417AF8D0_5;
struct Object_1417AF8D0
{
    void* _unk0x00[2];
};
struct Object_1417AF8D0_1
{
    void* _unk0x00[2];
};
struct Object_1417AF8D0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1417AF8D0_3
{
    int n00;                            // 0x00
};
struct Object_1417AF8D0_4
{
    int n00;                            // 0x00
};
struct Object_1417AF8D0_5
{
    int n00;                            // 0x00
};

void* sub_000000014067AD90(Object_14067AD90*, long long);   // 0x000000014067AD90
bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_00000001406ED0F0(Object_1406ED0F0*);   // 0x00000001406ED0F0
void sub_0000000141400440(Object_141400440*, int, int);   // 0x0000000141400440

// 0x00000001417AF8D0
void sub_00000001417AF8D0(Object_1417AF8D0_2* pArg1, void* pArg2)
{
    Object_1417AF8D0 tLocal1;
    sub_00000001406EB990((Object_1406EB990*)pArg2, &tLocal1);
    Object_1417AF8D0_1 tLocal2;
    sub_00000001406EAA40(pArg2, &tLocal2);
    long long nLocal3 = (long long)((char*)sub_00000001406ED0F0((Object_1406ED0F0*)(&pArg1->n28)) - 1);
    while (nLocal3 && sub_00000001406E5890(&tLocal2, &tLocal1))
    {
        if (sub_000000014068A150(pArg1, ((Object_1417AF8D0_3*)sub_00000001406E6980(&tLocal2))->n00))
        {
            void* pLocal4 = &pArg1->n28;
            Object_1417AF8D0_4* pLocal5 = (Object_1417AF8D0_4*)sub_000000014067AD90((Object_14067AD90*)pLocal4, nLocal3);
            if (((Object_1417AF8D0_3*)sub_00000001406E6980(&tLocal2))->n00 != pLocal5->n00)
            {
                int nLocal6 = ((Object_1417AF8D0_3*)sub_00000001406E6980(&tLocal2))->n00;
                void* pLocal7 = &pArg1->n28;
                int nLocal8 = ((Object_1417AF8D0_5*)sub_000000014067AD90((Object_14067AD90*)pLocal7, nLocal3))->n00;
                sub_0000000141400440((Object_141400440*)pArg1, nLocal8, nLocal6);
            }
            --nLocal3;
        }
        sub_00000001406E6B50(&tLocal2);
    }
}
