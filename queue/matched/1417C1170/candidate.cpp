// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C1170;
struct Object_1417C1170_1;
struct Object_1417C1170_1
{
    void* _unk0x00[3];
};
struct Object_1417C1170
{
    char _unk0x00[0x10];
    bool b10;                               // 0x10
};

void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001410EF0B0(void*, int);   // 0x00000001410EF0B0
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void* sub_00000001413844C0(void*);   // 0x00000001413844C0
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
bool sub_00000001417832F0(void*);   // 0x00000001417832F0

// 0x00000001417C1170
bool sub_00000001417C1170(Object_1417C1170* pArg1, void* pArg2)
{
    if (pArg1->b10)
    {
        pArg1->b10 = false;
        Object_1417C1170* pLocal1 = pArg1;
        Object_1417C1170_1 tLocal2;
        sub_00000001413ED3E0(pLocal1, &tLocal2);
        if (sub_00000001417832F0(&tLocal2))
        {
            void* pLocal3 = sub_00000001406806C0(sub_00000001413844C0(&tLocal2));
            int* pLocal4 = (int*)sub_0000000140689B60(pLocal3);
            for (int* pLocal5 = (int*)sub_000000014068AEE0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
            {
                int nLocal6;
                if ((nLocal6 = *pLocal4, sub_00000001410EF0B0(pArg2, nLocal6)))
                {
                    pArg1->b10 = true;
                    break;
                }
            }
        }
        sub_00000001412C7B50(&tLocal2);
    }
    return pArg1->b10;
}
