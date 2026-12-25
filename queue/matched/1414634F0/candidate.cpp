// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_1414634F0;
struct Object_1414634F0_1;
struct Object_1414634F0_1
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    char _unk0x6C[0x124];
    int n190;                               // 0x190
    int n194;                               // 0x194
    unsigned char n198;                     // 0x198
    char _unk0x199[0x3];
    int n19C;                               // 0x19C
    int n1A0;                               // 0x1A0
    unsigned char n1A4;                     // 0x1A4
    unsigned char n1A5;                     // 0x1A5
    char _unk0x1A6[0x2];
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    char _unk0x1B8[0x12C];
    int n2E4;                               // 0x2E4
    char _unk0x2E8[0x28];
    int n310;                               // 0x310
    int n314;                               // 0x314
    int n318;                               // 0x318
};
struct Object_1414634F0
{
    void* _unk0x00[36];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x00000001414634F0
void* sub_00000001414634F0(Object_1414634F0_1* pArg1, void* pArg2)
{
    Object_1414634F0 tLocal1;
    int nLocal2;
    sub_0000000140383FB0(&tLocal1, (void*)"treasureroller ", sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"mon ", sub_000000014376F6D0(&tLocal3, pArg1->n190)), (void*)","));
    FreeBuffer(tLocal3);
    if (pArg1->n68 == 1)
        sub_00000001403FEA90(&tLocal1, (void*)"sup,");
    else
    {
        Buffer tLocal4;
        Buffer tLocal5;
        Buffer tLocal6;
        Buffer tLocal7;
        switch (pArg1->n194)
        {
        case 1:
            sub_00000001403FEA90(&tLocal1, (void*)"uni,");
            break;
        case 2:
            sub_00000001403FEA90(&tLocal1, (void*)"chm,");
            break;
        case 3:
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"her ", sub_000000014376F6D0(&tLocal7, pArg1->n19C)), (void*)","));
            FreeBuffer(tLocal7);
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"boo ", sub_000000014376F6D0(&tLocal6, pArg1->n1A0)), (void*)","));
            FreeBuffer(tLocal6);
            break;
        case 4:
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"hmi ", sub_000000014376F6D0(&tLocal5, pArg1->n19C)), (void*)","));
            FreeBuffer(tLocal5);
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"boo ", sub_000000014376F6D0(&tLocal4, pArg1->n1A0)), (void*)","));
            FreeBuffer(tLocal4);
        }
    }
    if (pArg1->n198)
        sub_00000001403FEA90(&tLocal1, (void*)"des,");
    if (pArg1->n1A4)
        sub_00000001403FEA90(&tLocal1, (void*)"qst,");
    if (pArg1->n1A5)
        sub_00000001403FEA90(&tLocal1, (void*)"alw,");
    Buffer tLocal8;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"dif ", sub_000000014376F6D0(&tLocal8, pArg1->n1A8)), (void*)","));
    FreeBuffer(tLocal8);
    Buffer tLocal9;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"plr ", sub_000000014376F6D0(&tLocal9, pArg1->n1AC)), (void*)","));
    FreeBuffer(tLocal9);
    Buffer tLocal10;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"par ", sub_000000014376F6D0(&tLocal10, pArg1->n1B0)), (void*)","));
    FreeBuffer(tLocal10);
    Buffer tLocal11;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"mfi ", sub_000000014376F6D0(&tLocal11, pArg1->n1B4)), (void*)","));
    FreeBuffer(tLocal11);
    Buffer tLocal12;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"lvl ", sub_000000014376F6D0(&tLocal12, pArg1->n2E4)), (void*)","));
    FreeBuffer(tLocal12);
    Buffer tLocal13;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"rol ", sub_000000014376F6D0(&tLocal13, pArg1->n310)), (void*)","));
    FreeBuffer(tLocal13);
    Buffer tLocal14;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"ech ", sub_000000014376F6D0(&tLocal14, pArg1->n314)), (void*)","));
    FreeBuffer(tLocal14);
    Buffer tLocal15;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"trk ", sub_000000014376F6D0(&tLocal15, pArg1->n318)), (void*)","));
    FreeBuffer(tLocal15);
    sub_00000001403FBA60(pArg2, &tLocal1);
    sub_0000000140386330(&tLocal1);
    return pArg2;
}
