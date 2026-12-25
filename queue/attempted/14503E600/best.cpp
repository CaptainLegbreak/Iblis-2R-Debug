// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14503E600;
struct Object_14503E600_1;
struct Object_14503E600_2;
struct Object_14503E600_3;
struct Object_14503E600_4;
struct Object_14503E600_5;
struct Object_14503E600_6;
struct Object_14503E600
{
    void* _unk0x00[3];
};
struct Object_14503E600_1
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    int n44;                            // 0x44
    unsigned char n48;                  // 0x48
};
struct Object_14503E600_2
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};
struct Object_14503E600_3
{
    void* _unk0x00[6];
};
struct Object_14503E600_4
{
    void* _unk0x00[5];
};
struct Object_14503E600_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
    int n60;                            // 0x60
};
struct Object_14503E600_6
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0xC];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000145040C30(void*, void*);   // 0x0000000145040C30
void sub_00000001450416D0(void*, void*);   // 0x00000001450416D0
void sub_0000000145041730(void*);   // 0x0000000145041730
void sub_0000000145042010(void*);   // 0x0000000145042010
void sub_0000000145042040(void*);   // 0x0000000145042040
void* sub_00000001450437A0(void*);   // 0x00000001450437A0
void* sub_0000000145043930(void*);   // 0x0000000145043930
void sub_0000000145043A20(void*, void*);   // 0x0000000145043A20
void* sub_0000000145043AF0(void*);   // 0x0000000145043AF0
void* sub_0000000145043B10(void*);   // 0x0000000145043B10

// 0x000000014503E600
void* sub_000000014503E600(Object_14503E600_1* pArg1, void* pArg2)
{
    Object_14503E600 tLocal1;
    sub_0000000145041730(&tLocal1);
    sub_0000000145043A20(&tLocal1, sub_0000000145043AF0(&pArg1->n48));
    void* pLocal2 = &pArg1->n48;
    Object_14503E600_2* pLocal3 = (Object_14503E600_2*)sub_00000001450437A0(pLocal2);
    void* pLocal4 = sub_0000000145043930(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14503E600_2*)(&pLocal3->n68))
    {
        Object_14503E600_5* pLocal5 = (Object_14503E600_5*)pLocal3;
        unsigned char nLocal7;
        Object_14503E600_3 tLocal6;
        sub_00000001403353E0(&tLocal6, (void const*)"Ready", (unsigned long long)sub_0000000140335370(&nLocal7));
        if (sub_0000000145043B10(&tLocal1) == (void*)(long long)pArg1->n44)
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal6), (void*)"Failed");
        }
        else
        {
            if (sub_0000000145043B10(&tLocal1) == (void*)(long long)pArg1->n40)
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal6), (void*)"Flushing");
            }
            else
            {
                if (pArg1->n44 != -1 && sub_0000000145043B10(&tLocal1) > (void*)(long long)pArg1->n44)
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal6), (void*)"Canceled");
                }
                else
                {
                    if (sub_0000000145043B10(&tLocal1) > (void*)(long long)pArg1->n40)
                    {
                        sub_0000000140387B90((LootFilterString*)(&tLocal6), (void*)"Waiting");
                    }
                }
            }
        }
        Object_14503E600_4 tLocal8;
        D2Value1414FAA90Strc(&tLocal8, &pLocal5->n00);
        Object_14503E600_6 tLocal9;
        D2Value1414FAA90Strc(&tLocal9, &tLocal6);
        tLocal9.n28 = pLocal5->n60;
        sub_0000000145040C30(&tLocal1, &tLocal8);
        sub_0000000145042040(&tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    sub_00000001450416D0(pArg2, &tLocal1);
    sub_0000000145042010(&tLocal1);
    return pArg2;
}
