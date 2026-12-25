// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114B370;
struct Object_14114B370
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    unsigned char n1A;                      // 0x1A
};

bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014128D4C0(void*, int);   // 0x000000014128D4C0
void* sub_000000014128E8F0(void*, int);   // 0x000000014128E8F0

// 0x000000014114B370
void sub_000000014114B370(void* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    if (sub_000000014067AF70(pArg2))
    {
        void* pLocal1 = sub_00000001406806C0(sub_000000014067B010(pArg2));
        int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
        for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            int nLocal4 = *pLocal2;
            void* pLocal5 = sub_000000014128E8F0(pArg3, nLocal4);
            if (pLocal5)
            {
                Object_14114B370* pLocal6 = (Object_14114B370*)sub_000000014128D4C0(pArg3, nLocal4);
                if (pLocal6)
                {
                    if (pLocal6->n1A & 0x80)
                        continue;
                    pLocal6->n18 = (unsigned char)nArg4;
                    pLocal6->n19 = nArg5;
                }
            }
        }
    }
}
