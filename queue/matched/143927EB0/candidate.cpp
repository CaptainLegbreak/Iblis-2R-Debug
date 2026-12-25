// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143927EB0;
struct Object_143927EB0_1;
struct Object_143927EB0
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_143927EB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000143926560(void*, void*);   // 0x0000000143926560
void sub_0000000143927790(int*, int, int);   // 0x0000000143927790
void sub_0000000143927870(void*, int);   // 0x0000000143927870

// 0x0000000143927EB0
void sub_0000000143927EB0(Object_143927EB0_1* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_143927EB0 tLocal1;
    sub_0000000143926560(pArg2, &tLocal1);
    sub_0000000143927790((int*)(&pArg1->n08), tLocal1.n00, 0);
    sub_0000000143926560(pArg2, &tLocal1);
    sub_0000000143927870(&pArg1->n08, tLocal1.n00);
}
