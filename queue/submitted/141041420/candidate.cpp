// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141041420;
struct Object_141041420
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1D7];
};

extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_000000014105E6C0(void*, int);   // 0x000000014105E6C0
bool sub_000000014106FA00(int);   // 0x000000014106FA00
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141041420
void sub_0000000141041420(int nArg1, float fArg2)
{
    if (sub_000000014106FA00(nArg1))
    {
        Object_141041420* pLocal1 = &g_000000014AA402C8[nArg1];
        if (sub_00000001410495A0(&pLocal1->n10, nullptr))
        {
            void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
            void* pLocal3 = sub_00000001406806C0(sub_000000014067B010(&pLocal1->n10));
            int* pLocal4 = (int*)sub_0000000140689B60(pLocal3);
            for (int* pLocal5 = (int*)sub_000000014068AEE0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
            {
                int nLocal6 = *pLocal4;
                float* pLocal7 = (float*)sub_000000014105E6C0(pLocal2, nLocal6);
                if (pLocal7)
                    *pLocal7 = fArg2;
            }
        }
    }
}
