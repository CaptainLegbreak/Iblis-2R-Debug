// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8C1D0;
struct Object_143DA9A80;
struct Object_143C8C1D0
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
    unsigned char n2880;                    // 0x2880
};
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void sub_0000000143DCA820(void*, void*, void*, void*, void*, int, unsigned char, unsigned short, unsigned char, unsigned char, void*);   // 0x0000000143DCA820

// 0x0000000143C8C1D0
void sub_0000000143C8C1D0(Object_143C8C1D0* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned char nArg7, unsigned char nArg8, void* pArg9)
{
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878) && !sub_00000001403975D0(pArg2))
    {
        void* pLocal1 = sub_0000000143C940E0(pArg1->p2878);
        void* pLocal2 = sub_0000000143C891A0(&pArg1->n2880);
        void* pLocal3 = &pArg1->p2878->nF0;
        sub_0000000143DCA820(pLocal3, pLocal1, pLocal2, pArg2, pArg3, nArg4, nArg5, nArg6, nArg7, nArg8, pArg9);
    }
}
