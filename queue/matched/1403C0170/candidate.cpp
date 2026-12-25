// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Node_140AA18E0;
struct Object_1403C0170;
struct Tree_140AA18E0;
struct Object_1403C0170
{
    Node_140AA18E0* p00;                    // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Node_140AA18E0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

extern char g_0000000145BD862A[];   // 0x0000000145BD862A
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403BCF40(void*, void*, void*);   // 0x00000001403BCF40
void* sub_00000001403BCFC0(void*, void*);   // 0x00000001403BCFC0
void* sub_00000001403C15C0(void*, void*);   // 0x00000001403C15C0
Node_140AA18E0* sub_00000001403C1C40(Tree_140AA18E0*, Node_140AA18E0*, Node_140AA18E0**, Node_140AA18E0*);   // 0x00000001403C1C40
void* sub_00000001403C1FD0(void*, void*, void*);   // 0x00000001403C1FD0
void* sub_00000001403C27F0(void*, void*);   // 0x00000001403C27F0

// 0x00000001403C0170
void* sub_00000001403C0170(Tree_140AA18E0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001403BCFC0(&nLocal2, sub_00000001403C15C0(pArg1, &nLocal1));
    Object_1403C0170 tLocal3;
    sub_00000001403C1FD0(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Node_140AA18E0* pLocal4 = (Node_140AA18E0*)sub_00000001403C27F0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)232, pLocal4);
        sub_00000001403BCF40(pLocal5, g_0000000145BD862A, pArg2);
        sub_00000001403C1C40(pArg1, tLocal3.p00, (Node_140AA18E0**)tLocal3.p08, pLocal4);
        return &pLocal4->n48;
    }
    else
        return &tLocal3.p00->n48;
}
