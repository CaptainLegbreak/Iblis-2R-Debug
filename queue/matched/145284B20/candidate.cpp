// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145283C10;
struct Object_145284B20;
struct Object_145284B20_1;
struct Object_145284B20_1
{
    void* _unk0x00[6];
};
struct Object_145284B20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014527BFE0(void*);   // 0x000000014527BFE0
float sub_000000014527EBE0(void*, void*, void*);   // 0x000000014527EBE0
bool sub_0000000145282370(void*, void*);   // 0x0000000145282370
void* sub_0000000145282B50(void*);   // 0x0000000145282B50
void* sub_0000000145282BD0(void*);   // 0x0000000145282BD0
void sub_0000000145283C10(Object_145283C10*);   // 0x0000000145283C10
void* sub_00000001452871C0(void*);   // 0x00000001452871C0
void* sub_00000001452871E0(void*, void*);   // 0x00000001452871E0
void* sub_0000000145287E60(void*, void*);   // 0x0000000145287E60
void* sub_0000000145289DB0(void*);   // 0x0000000145289DB0

// 0x0000000145284B20
void sub_0000000145284B20(Object_145284B20* pArg1, void* pArg2)
{
    Erase(&pArg1->n08, sub_0000000145289DB0(pArg2));
    sub_0000000145283C10((Object_145283C10*)(&pArg1->n30));
    void* pLocal1 = sub_00000001452871C0(pArg2);
    void* pLocal2;
    sub_00000001452871E0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000145287E60(pLocal1, &pLocal3);
    for (; sub_0000000145282370(&pLocal2, &pLocal3); sub_0000000145282BD0(&pLocal2))
    {
        void* pLocal4 = sub_0000000145282B50(&pLocal2);
        void* pLocal5 = &pArg1->n30;
        Object_145284B20_1 tLocal6;
        Object_145284B20_1* pLocal7 = &tLocal6;
        sub_000000014527EBE0(pLocal5, D2Value1414FAA90Strc(pLocal7, sub_000000014527BFE0(pLocal4)), pLocal4);
    }
}
