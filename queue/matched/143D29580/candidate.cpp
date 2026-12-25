// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D29580;
struct Object_143D29580
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x4E11AF];
    unsigned char n4FF338;                  // 0x4FF338
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D4C980(void*);   // 0x0000000143D4C980
void* sub_0000000143D4D8D0(void*);   // 0x0000000143D4D8D0
void* sub_0000000143D4E490(void*);   // 0x0000000143D4E490

// 0x0000000143D29580
bool sub_0000000143D29580(Object_143D29580* pArg1, void* pArg2, void** pArg3)
{
    bool bLocal1 = false;
    if (pArg2 >= nullptr && pArg2 < sub_0000000142F15C90(&pArg1->n4FF338))
    {
        void* pLocal2 = &pArg1->n4FF338;
        void* pLocal3 = *(void**)sub_0000000142F0EFF0(pLocal2, pArg2);
        void* pLocal4;
        if (pLocal3 >= nullptr && pLocal3 <= sub_0000000143D4D8D0(&pArg1->n1E188) && sub_0000000143D4C980((pLocal4 = &pArg1->n1E188, sub_0000000143D42310(pLocal4, pLocal3))))
        {
            void* pLocal5 = &pArg1->n1E188;
            *pArg3 = sub_0000000143D4E490(sub_0000000143D42310(pLocal5, pLocal3));
            bLocal1 = true;
        }
    }
    return bLocal1;
}
