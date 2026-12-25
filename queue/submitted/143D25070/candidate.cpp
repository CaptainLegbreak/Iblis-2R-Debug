// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D25070;
struct Object_143D25070_1;
struct Object_143D25070_1
{
    char _unk0x00[0x4FF338];
    unsigned char n4FF338;                  // 0x4FF338
};
struct Object_143D25070
{
    void* _unk0x00[6];
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
int sub_0000000143D2A400(void*, void*, void*);   // 0x0000000143D2A400
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D308D0(void*, void*);   // 0x0000000143D308D0
bool sub_0000000143D37710(void*, void*, void*, void*, void*);   // 0x0000000143D37710
void* sub_0000000143D3B720(void*, void*);   // 0x0000000143D3B720

// 0x0000000143D25070
bool sub_0000000143D25070(Object_143D25070_1* pArg1, void* pArg2, long long* pArg3, long long* pArg4)
{
    Object_143D25070 tLocal1;
    Object_143D25070* pLocal2 = &tLocal1;
    void* pLocal3;
    void* pLocal4;
    bool bLocal5 = sub_0000000143D37710(&pArg1->n4FF338, pArg2, pArg3, &pLocal3, sub_0000000143D308D0(pLocal2, *(void**)sub_0000000143D3B720(&pLocal4, pArg1)));
    if (bLocal5)
    {
        *pArg4 = *pArg3;
        void* pLocal6;
        while ((unsigned long long)(*pArg4 + 1) < (unsigned long long)sub_0000000142F15C90(&pArg1->n4FF338) && sub_0000000143D2A400(pArg1, pArg2, *(void**)(pLocal6 = &pArg1->n4FF338, sub_0000000142F0EFF0(pLocal6, (void*)(*pArg4 + 1)))) == 1)
        {
            ++*pArg4;
        }
    }
    return bLocal5;
}
