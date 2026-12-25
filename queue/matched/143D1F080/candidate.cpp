// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1F080;
struct Object_143D1F080_1;
struct Object_143D1F080_2;
struct Object_143D1F080_3;
struct Object_143D1F080_4;
struct Object_143D1F080_5;
struct Object_143D1F080_6;
struct Object_143D1F080_7;
struct Object_143D1F080_7
{
    char _unk0x00[0x15];
    unsigned char n15;                      // 0x15
};
struct Object_143D1F080_6
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D1F080_5
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D1F080_4
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D1F080_3
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D1F080_2
{
    void* _unk0x00[6];
};
struct Object_143D1F080_1
{
    char _unk0x00[0x50CAA0];
    unsigned char n50CAA0;                  // 0x50CAA0
};
struct Object_143D1F080
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1E187];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0xB598F];
    unsigned char nD3B18;                   // 0xD3B18
    char _unk0xD3B19[0x43442F];
    Object_143D1F080_1* p507F48;            // 0x507F48
};

bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0
void* sub_0000000140DFF350(void*, void*);   // 0x0000000140DFF350
void* sub_00000001415A5A10(void*);   // 0x00000001415A5A10
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143CA0660(void*);   // 0x0000000143CA0660
bool sub_0000000143D254E0(void*, void*, void*, unsigned char, void*);   // 0x0000000143D254E0
void* sub_0000000143D3E990(void*, void*, int, unsigned char);   // 0x0000000143D3E990
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D428A0(void*);   // 0x0000000143D428A0
bool sub_0000000143D4C960(void*);   // 0x0000000143D4C960
void* sub_0000000143D4E420(void*);   // 0x0000000143D4E420

// 0x0000000143D1F080
void* sub_0000000143D1F080(Object_143D1F080* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (pArg1->p507F48 && sub_0000000143CA0660(&pArg1->p507F48->n50CAA0))
        nLocal1 = sub_0000000143C89320(sub_0000000143C891A0(&pArg1->p507F48->n50CAA0));
    Object_143D1F080_2 tLocal2;
    sub_0000000143D3E990(&tLocal2, &pArg1->n00, 1, 0);
    int nLocal3 = 0;
    void* pLocal4 = nullptr;
    for (long long nLocal5 = 0; (unsigned long long)nLocal5 < (unsigned long long)sub_00000001409A1AB0(pArg2); ++nLocal5)
    {
        unsigned int nLocal6 = *(unsigned int*)sub_0000000140DFF350(pArg2, (void*)nLocal5);
        if (nLocal6 == nLocal1)
            continue;
        if (sub_0000000143D254E0(pArg1, (void*)(unsigned long long)nLocal6, &pLocal4, 0, &tLocal2))
        {
            void* pLocal7 = &pArg1->n1E188;
            void* pLocal8 = sub_0000000143D42310(pLocal7, pLocal4);
            void* pLocal9;
            if (sub_00000001406011D0(&((Object_143D1F080_3*)sub_0000000143D428A0(pLocal8))->n70) && sub_0000000143D4C960((pLocal9 = &pArg1->nD3B18, sub_0000000143D42290(pLocal9, *(void**)sub_00000001415A5A10(&((Object_143D1F080_4*)sub_0000000143D428A0(pLocal8))->n70)))))
            {
                Object_143D1F080_5* pLocal10;
                void* pLocal11;
                if ((pLocal10 = (Object_143D1F080_5*)sub_0000000143D4E420((pLocal11 = &pArg1->nD3B18, sub_0000000143D42290(pLocal11, *(void**)sub_00000001415A5A10(&((Object_143D1F080_6*)sub_0000000143D428A0(pLocal8))->n70)))), sub_00000001406011D0(&pLocal10->n70)) || !((Object_143D1F080_7*)sub_0000000143D428A0(pLocal8))->n15)
                    ++nLocal3;
            }
            else
                ++nLocal3;
        }
    }
    void* pLocal12 = (void*)(long long)nLocal3;
    sub_0000000143C7C260(&tLocal2);
    return pLocal12;
}
