// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2ItemsTable;
struct Object_1405CE7C0_1;
struct D2ItemsTable
{
    unsigned char n00;                      // 0x00
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_00000001403EBB60(void*);   // 0x00000001403EBB60
void* sub_00000001405B88F0(void*, void*);   // 0x00000001405B88F0
void* sub_00000001405B8930(void*, void*, int);   // 0x00000001405B8930
void* sub_00000001405B9DA0(void*, void*);   // 0x00000001405B9DA0
void* sub_00000001405CE690(void*);   // 0x00000001405CE690
void* sub_00000001405CE7C0(Object_1405CE7C0_1*);   // 0x00000001405CE7C0
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0

// 0x000000014059D690
int sub_000000014059D690(int nArg1)
{
    int nLocal1 = -1;
    D2ItemsTable* pLocal2 = (D2ItemsTable*)DATATBLS_GetItemsTable(sub_00000001403341C0()->n9CF);
    if (pLocal2)
    {
        int nLocal3;
        int nLocal4 = *(int*)sub_00000001405B9DA0(&nLocal3, &nArg1);
        int nLocal5 = nLocal4;
        void* pLocal6 = sub_00000001405CE7C0((Object_1405CE7C0_1*)(&pLocal2->n00));
        void* pLocal7 = sub_00000001405CE690(&pLocal2->n00);
        void* pLocal8 = sub_00000001405B8930(pLocal7, pLocal6, nLocal5);
        if (pLocal8 != sub_00000001405CE7C0((Object_1405CE7C0_1*)(&pLocal2->n00)))
            nLocal1 = sub_00000001403EBB60(sub_00000001405B88F0(sub_00000001405CE690(&pLocal2->n00), pLocal8));
    }
    return nLocal1;
}
