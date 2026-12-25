// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CC6AE0;
struct Object_140CC6AE0
{
    void* _unk0x00[3];
};

void* sub_000000014055BF70(void*);   // 0x000000014055BF70
void* sub_0000000140942120(void*, void*, void*);   // 0x0000000140942120
void* sub_0000000140CC6AA0(void*, void*);   // 0x0000000140CC6AA0
void* sub_0000000140CC6D70(void*, void*);   // 0x0000000140CC6D70
void sub_0000000140CC6F90(void*);   // 0x0000000140CC6F90
bool sub_0000000140CC71A0(void*, int);   // 0x0000000140CC71A0
void* sub_0000000140CC7940(void*);   // 0x0000000140CC7940

// 0x0000000140CC6AE0
void* sub_0000000140CC6AE0(int* pArg1, int* pArg2, void* pArg3)
{
    Object_140CC6AE0 tLocal1;
    sub_0000000140CC6D70(&tLocal1, sub_0000000140CC6AA0(pArg1, pArg2));
    int* pLocal2 = (int*)sub_0000000140CC7940(&tLocal1);
    int* pLocal3 = pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140CC71A0(pArg3, *pArg1))
        {
            if (pLocal3 != pArg1)
                *pLocal3 = *(int*)sub_000000014055BF70(pArg1);
            ++pLocal3;
        }
        else
        {
            *pLocal2 = *(int*)sub_000000014055BF70(pArg1);
            ++pLocal2;
        }
    }
    sub_0000000140942120(sub_0000000140CC7940(&tLocal1), pLocal2, pLocal3);
    int* pLocal4 = pLocal3;
    sub_0000000140CC6F90(&tLocal1);
    return pLocal4;
}
