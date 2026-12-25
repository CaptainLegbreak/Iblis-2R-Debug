// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Obj14008A280;
struct Object_1403473F0;
struct Object_141976100;
struct Object_141976100_1;
struct Object_141976100_2;
struct Object_141976100
{
    unsigned char n00;                  // 0x00
};
struct Object_141976100_1
{
    void* _unk0x00[4];
};
struct Object_141976100_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
int sub_00000001403473F0(Object_1403473F0*);   // 0x00000001403473F0
int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000141976730(void*, void*, void*);   // 0x0000000141976730
void* sub_0000000141976C60(void*, void*, void*, void*);   // 0x0000000141976C60
int sub_0000000141976CF0(void*);   // 0x0000000141976CF0
void* sub_0000000141976D10(void*);   // 0x0000000141976D10
void* sub_0000000141976D40(void*);   // 0x0000000141976D40
void** sub_0000000141976DC0(void*);   // 0x0000000141976DC0
void* sub_0000000141976DD0(void*);   // 0x0000000141976DD0
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0

// 0x0000000141976100
void* sub_0000000141976100(Object_141976100* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345410((Obj14008A280*)(&pArg1->n00));
    int nLocal1 = sub_0000000141976CF0(sub_0000000140352C80(pArg5));
    void* pLocal2 = sub_0000000141976D40(sub_0000000141976DD0(pArg4));
    void* pLocal3 = sub_0000000141976D10(sub_0000000141976DC0(pArg3));
    Object_141976100_1 tLocal5;
    Object_141976100_2* pLocal4 = (Object_141976100_2*)sub_0000000141976730(pArg1, pArg2, sub_0000000141976C60(&tLocal5, &pLocal3, &pLocal2, &nLocal1));
    int nLocal6 = sub_000000014378F7B0(&pArg1->n00, (void*)sub_00000001403473F0, pLocal4, pLocal4->n28);
    return pArg1;
}
