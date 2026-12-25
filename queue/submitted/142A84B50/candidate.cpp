// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A84B50;
struct Object_142A84B50_1;
struct Object_142A84B50_1
{
    char _unk0x00[0x10];
};
struct Object_142A84B50
{
    Object_142A84B50_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0
void sub_00000001414D9950(void*, void*);   // 0x00000001414D9950

// 0x0000000142A84B50
void* sub_0000000142A84B50(Object_142A84B50* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001414D9950(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142A84B50_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    void* pLocal3 = *(void**)sub_0000000140600BA0(pArg3);
    void* pLocal4 = *(void**)sub_0000000140472B30(pArg2);
    sub_00000001403BEC40(pLocal2, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
