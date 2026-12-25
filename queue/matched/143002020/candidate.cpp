// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143002020;
struct Object_143002020_1;
struct Object_143002020_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143002020
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0xAB];
};

bool sub_000000014119CCF0(void*, void*);   // 0x000000014119CCF0
void sub_0000000143003400(void*);   // 0x0000000143003400
void* sub_0000000143003AC0(void*, void*);   // 0x0000000143003AC0
void* sub_0000000143005520(void*);   // 0x0000000143005520
void* sub_00000001430055A0(void*);   // 0x00000001430055A0
void* sub_00000001430055F0(void*, void*);   // 0x00000001430055F0

// 0x0000000143002020
void sub_0000000143002020(Object_143002020_1* pArg1, void* pArg2)
{
    for (Object_143002020* pLocal1 = (Object_143002020*)sub_0000000143005520(&pArg1->n30); (void*)pLocal1 != (void*)sub_00000001430055A0(&pArg1->n30); ++pLocal1)
    {
        Object_143002020* pLocal2 = pLocal1;
        if (sub_000000014119CCF0(&pLocal2->n1C, pArg2))
        {
            void* pLocal3;
            sub_0000000143003400(*(void**)sub_0000000143003AC0(&pLocal3, pLocal2));
            void* pLocal4 = &pArg1->n30;
            sub_00000001430055F0(pLocal4, pLocal1);
            break;
        }
    }
}
