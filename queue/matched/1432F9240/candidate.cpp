// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F9240;
struct Object_1432F9240_1;
struct Object_1432F9240_2;
struct Object_1432F9240_2
{
    char _unk0x00[0x58];
};
struct Object_1432F9240_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x4E8];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x7];
    unsigned char n508;                     // 0x508
    char _unk0x509[0x57];
    unsigned char n560;                     // 0x560
};
struct Object_1432F9240
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    void* p08;                              // 0x08
    Object_1432F9240_2 t10;                 // 0x10
    void* p68;                              // 0x68
};

void* sub_0000000143303380(void*);   // 0x0000000143303380
bool sub_000000014331AEE0(void*, void*, void*, int, int);   // 0x000000014331AEE0
void* sub_000000014331B000(void*, int);   // 0x000000014331B000
void sub_0000000143796870(void*);   // 0x0000000143796870

// 0x00000001432F9240
void sub_00000001432F9240(Object_1432F9240_1* pArg1, unsigned char nArg2, int nArg3, void* pArg4, Object_1432F9240_2* pArg5)
{
    Object_1432F9240* pLocal1 = nullptr;
    do
    {
        Object_1432F9240* pLocal2 = (Object_1432F9240*)sub_000000014331B000(&pArg1->n508, 2);
        if (!pLocal2)
            pLocal1 = (Object_1432F9240*)sub_0000000143303380(pArg1->p10);
        else
        {
            do
            {
            } while (pLocal2 && !sub_000000014331AEE0(&pArg1->n508, &pLocal2, &pLocal2->p68, 0, 2));
            pLocal1 = pLocal2;
        }
    } while (!pLocal1);
    pLocal1->n04 = nArg3;
    pLocal1->p08 = pArg4;
    pLocal1->n00 = nArg2;
    pLocal1->t10 = *pArg5;
    pLocal1->p68 = sub_000000014331B000(&pArg1->n500, 0);
    do
    {
    } while (!sub_000000014331AEE0(&pArg1->n500, &pLocal1->p68, &pLocal1, 3, 0));
    sub_0000000143796870(&pArg1->n560);
}
