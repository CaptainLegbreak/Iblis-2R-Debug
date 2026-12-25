// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AF990;
struct Object_1419AF990
{
    void* _unk0x00[3];
};

void sub_00000001419AC660(void*, void*);   // 0x00000001419AC660
void* sub_00000001419ACAD0(void*, void*);   // 0x00000001419ACAD0
bool sub_00000001419AD020(void*);   // 0x00000001419AD020
void* sub_00000001419AF6A0(void*);   // 0x00000001419AF6A0
void* sub_00000001419B2AC0(void*, void*, void*);   // 0x00000001419B2AC0
void sub_00000001419B4A20(void*);   // 0x00000001419B4A20
void* sub_00000001419C1CF0(void*);   // 0x00000001419C1CF0

// 0x00000001419AF990
void* sub_00000001419AF990(int* pArg1, long long nArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001419AD020(pArg3))
    {
        sub_00000001419ACAD0(sub_00000001419AF6A0(pArg1), (void*)nArg2);
        return &pArg1[nArg2];
    }
    Object_1419AF990 tLocal1;
    sub_00000001419B2AC0(&tLocal1, pArg1, pArg4);
    for (; (unsigned long long)nArg2 > 0; --nArg2)
    {
        sub_00000001419AC660(&tLocal1, pArg3);
    }
    void* pLocal2 = sub_00000001419C1CF0(&tLocal1);
    sub_00000001419B4A20(&tLocal1);
    return pLocal2;
}
