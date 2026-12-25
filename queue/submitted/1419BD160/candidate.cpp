// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B6000;
struct Object_1419BD160;
struct Object_1419BD160_1;
struct Object_1419BD160_2;
struct Object_1419BD160_2
{
    void* _unk0x00[4];
};
struct Object_1419BD160_1
{
    char _unk0x00[0x20];
    unsigned int n20;                       // 0x20
};
struct Object_1419BD160
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};

void sub_00000001419B4B80(void*);   // 0x00000001419B4B80
void* sub_00000001419B5680(void*, unsigned char);   // 0x00000001419B5680
void* sub_00000001419B6000(Object_1419B6000*, void*, void*);   // 0x00000001419B6000
void* sub_00000001419BA370(void*, int);   // 0x00000001419BA370
void sub_00000001419BCF70(void*);   // 0x00000001419BCF70
void* sub_00000001419BE910(void*, void*);   // 0x00000001419BE910
void sub_00000001419C5190(void*, void*, unsigned char);   // 0x00000001419C5190

// 0x00000001419BD160
void sub_00000001419BD160(Object_1419BD160* pArg1)
{
    void* pLocal1 = &pArg1->n50;
    int nLocal2 = pArg1->n18 + 1;
    pArg1->n18 = nLocal2;
    Object_1419BD160_1* pLocal3 = (Object_1419BD160_1*)sub_00000001419BA370(pLocal1, nLocal2);
    sub_00000001419BCF70(pArg1);
    void* pLocal4 = &pArg1->n50;
    sub_00000001419BE910(pLocal4, pLocal3);
    void* pLocal5 = &pArg1->n20;
    sub_00000001419C5190(pLocal5, (void*)(unsigned long long)(unsigned int)(pArg1->n18 + 1), 0);
    Object_1419B6000* pLocal6 = (Object_1419B6000*)(&pArg1->n20);
    Object_1419BD160_2 tLocal7;
    sub_00000001419B5680(sub_00000001419B6000(pLocal6, &tLocal7, (void*)(unsigned long long)pLocal3->n20), 1);
    sub_00000001419B4B80(&tLocal7);
}
