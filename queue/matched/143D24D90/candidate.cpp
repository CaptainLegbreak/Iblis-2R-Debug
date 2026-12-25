// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D24D90;
struct Object_143D24D90_1;
struct Object_143D24D90_2;
struct Object_143D24D90_2
{
    char _unk0x00[0x4FA5A8];
    unsigned char n4FA5A8;                  // 0x4FA5A8
};
struct Object_143D24D90_1
{
    void* _unk0x00[5];
};
struct Object_143D24D90
{
    void* _unk0x00[2];
};

void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
void* sub_00000001416F2A60(void*, unsigned char, void*);   // 0x00000001416F2A60
void* sub_00000001416F3660(void*, void*, void*, void*);   // 0x00000001416F3660
void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
int sub_0000000143D29BC0(void*, void*, void*);   // 0x0000000143D29BC0
void* sub_0000000143D31260(void*, void*);   // 0x0000000143D31260
bool sub_0000000143D36F10(void*, void*, void*, void*, void*);   // 0x0000000143D36F10
void* sub_0000000143D3BE60(void*, void*);   // 0x0000000143D3BE60

// 0x0000000143D24D90
bool sub_0000000143D24D90(Object_143D24D90_2* pArg1, void* pArg2, long long* pArg3, long long* pArg4)
{
    void* pLocal1 = sub_00000001416F2A60(pArg2, 35, nullptr);
    if (pLocal1 == (void*)-1)
        pLocal1 = sub_0000000140397EB0(pArg2);
    Object_143D24D90 tLocal2;
    sub_00000001416F3660(pArg2, &tLocal2, nullptr, pLocal1);
    Object_143D24D90_1 tLocal3;
    Object_143D24D90_1* pLocal4 = &tLocal3;
    void* pLocal5;
    void* pLocal6;
    bool bLocal7 = sub_0000000143D36F10(&pArg1->n4FA5A8, &tLocal2, pArg3, &pLocal5, sub_0000000143D31260(pLocal4, *(void**)sub_0000000143D3BE60(&pLocal6, pArg1)));
    if (bLocal7)
    {
        *pArg4 = *pArg3;
        void* pLocal8;
        while ((unsigned long long)(*pArg4 + 1) < (unsigned long long)sub_0000000142F15C90(&pArg1->n4FA5A8) && sub_0000000143D29BC0(pArg1, &tLocal2, *(void**)(pLocal8 = &pArg1->n4FA5A8, sub_0000000142F0EFF0(pLocal8, (void*)(*pArg4 + 1)))) == 1)
        {
            ++*pArg4;
        }
    }
    return bLocal7;
}
