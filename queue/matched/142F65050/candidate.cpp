// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F65050;
struct Object_142F65050_1;
struct Object_142F65050_1
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_142F65050
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    int n48;                                // 0x48
};

void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_00000001412AECF0(void*, void*);   // 0x00000001412AECF0
void* sub_00000001412CFCB0(void*, void*);   // 0x00000001412CFCB0
void* sub_0000000142AFEF40(void*, int);   // 0x0000000142AFEF40

// 0x0000000142F65050
void sub_0000000142F65050(Object_142F65050* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
    for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int* pLocal4 = pLocal2;
        void* pLocal5 = pArg1->p08;
        Object_142F65050_1* pLocal6 = (Object_142F65050_1*)sub_0000000142AFEF40(pLocal5, *pLocal4);
        if (pLocal6)
        {
            pArg1->n48 = *pLocal4;
            void* pLocal7;
            sub_00000001412AECF0(&pLocal7, nullptr);
            sub_00000001412CFCB0(&pLocal6->n1E0, &pLocal7);
            sub_00000001410932A0(&pLocal7);
            break;
        }
    }
}
