// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_14308FB20;
struct Object_14308FB20_1;
struct Object_14308FB20_2;
struct Object_14308FB20_3;
struct Object_14308FB20_3
{
    void* _unk0x00[3];
};
struct Object_14308FB20_2
{
    int n00;                                // 0x00
};
struct Object_14308FB20_1
{
    void* _unk0x00[3];
};
struct Object_14308FB20
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
void* sub_0000000140561350(void*, void*);   // 0x0000000140561350
void* sub_0000000140648FA0(void*, void*, void*);   // 0x0000000140648FA0
void* sub_000000014307B190(unsigned char, void*);   // 0x000000014307B190
void* sub_000000014376F930(void*, int);   // 0x000000014376F930

// 0x000000014308FB20
void sub_000000014308FB20(Object_14308FB20* pArg1, int nArg2, Object_14308FB20_2* pArg3)
{
    void* pLocal1 = pArg1->p00;
    Object_14308FB20_1 tLocal2;
    void* pLocal3 = sub_0000000140648FA0(pLocal1, &tLocal2, &pArg3->n00);
    void* pLocal4 = pArg1->p00;
    Object_14308FB20_3 tLocal5;
    void* pLocal6 = sub_0000000140561350(pLocal4, &tLocal5);
    if (sub_0000000140477760(pLocal3, pLocal6))
    {
        Buffer tLocal7;
        Object_14038C1A0* pLocal8 = (Object_14038C1A0*)sub_000000014307B190(94, sub_000000014376F930(&tLocal7, pArg3->n00));
        sub_000000014038C1A0(pArg1->p08, pLocal8);
        FreeBuffer(tLocal7);
    }
}
