// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8C310;
struct Object_143C8C310_1;
struct Object_143DA9A80;
struct Object_143C8C310_1
{
    void* _unk0x00[6];
};
struct Object_143C8C310
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
    unsigned char n2880;                    // 0x2880
};
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
bool sub_0000000143D1BD90(void*, void*, void*, void*);   // 0x0000000143D1BD90
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80

// 0x0000000143C8C310
void sub_0000000143C8C310(Object_143C8C310* pArg1, void* pArg2)
{
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        Object_143C8C310_1 tLocal1;
        sub_0000000143C7A790(&tLocal1, 0);
        void* pLocal2 = &pArg1->p2878->nF0;
        void* pLocal3 = sub_0000000143C891A0(&pArg1->n2880);
        sub_0000000143D1BD90(pLocal2, pLocal3, pArg2, &tLocal1);
        sub_0000000143C7C260(&tLocal1);
    }
}
