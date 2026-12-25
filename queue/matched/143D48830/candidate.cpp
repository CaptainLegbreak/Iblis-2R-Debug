// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D48830;
struct Object_143D48830
{
    char _unk0x00[0xFA18];
    unsigned char nFA18;                    // 0xFA18
};

void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
void* sub_0000000143D3AF70(void**, void**, void**);   // 0x0000000143D3AF70
void* sub_0000000143D4C320(void*, void*, void*);   // 0x0000000143D4C320

// 0x0000000143D48830
void* sub_0000000143D48830(Object_143D48830* pArg1, void* pArg2, unsigned char nArg3)
{
    if (pArg2 < (void*)200)
    {
        void* pLocal1 = &pArg1->nFA18;
        void* pLocal2 = sub_0000000142F14380(&pArg1->nFA18);
        void* pLocal3 = sub_0000000142F14380(&pArg1->nFA18);
        void* pLocal4 = sub_0000000142F13BD0(&pArg1->nFA18);
        void* pLocal5 = sub_0000000143D3AF70((void**)pLocal4, (void**)pLocal3, &pArg2);
        sub_0000000143D4C320(pLocal1, pLocal5, pLocal2);
        if (nArg3)
        {
            void* pLocal6 = &pArg1->nFA18;
            return sub_0000000143D39BB0(pLocal6, &pArg2);
        }
    }
}
