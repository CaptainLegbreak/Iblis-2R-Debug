// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141391720;
struct Object_141391720_1;
struct Object_141391720_1
{
    char _unk0x00[0x98];
    int n98;                                // 0x98
};
struct Object_141391720
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
};

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014128E2C0(void*, int);   // 0x000000014128E2C0
bool sub_0000000141409650(void*, int);   // 0x0000000141409650
void sub_0000000142FD9D60(void*, unsigned char);   // 0x0000000142FD9D60

// 0x0000000141391720
void sub_0000000141391720(Object_141391720* pArg1, void* pArg2, Object_141391720_1* pArg3, unsigned char nArg4)
{
    void* pLocal1 = *pArg1->p08;
    if (!sub_0000000141409650(pLocal1, pArg3->n98))
    {
        void* pLocal2 = sub_00000001406806C0(sub_000000014067B010(pArg2));
        int* pLocal3 = (int*)sub_0000000140689B60(pLocal2);
        for (int* pLocal4 = (int*)sub_000000014068AEE0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            int nLocal5 = *pLocal3;
            void* pLocal6 = *pArg1->p08;
            void** pLocal7 = (void**)sub_000000014128E2C0(pLocal6, nLocal5);
            if (pLocal7)
            {
                pArg3->n98 = nLocal5;
                void* pLocal8 = *pLocal7;
                sub_0000000142FD9D60(pLocal8, nArg4);
                break;
            }
        }
    }
    else
    {
        void* pLocal9 = *pArg1->p08;
        void** pLocal10 = (void**)sub_000000014128E2C0(pLocal9, pArg3->n98);
        if (pLocal10)
        {
            void* pLocal11 = *pLocal10;
            sub_0000000142FD9D60(pLocal11, nArg4);
        }
    }
    sub_0000000140679190(pArg2);
}
