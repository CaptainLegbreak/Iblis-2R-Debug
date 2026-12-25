// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE900;
struct Object_14300CE90;
struct Object_14300CE90
{
    char _unk0x00[0x18];
};
struct Object_1412CE900
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x17];
};

void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001406D3180(void*, unsigned int, void*);   // 0x00000001406D3180
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014124E8D0(void*, int);   // 0x000000014124E8D0
void sub_00000001412CE900(Object_1412CE900*);   // 0x00000001412CE900
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
void* Element_14172AAA0(void*, void*);   // 0x00000001415592F0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142F68520(int*, int);   // 0x0000000142F68520

// 0x000000014300CE90
void sub_000000014300CE90(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001406E6670(pArg2);
    int nLocal2;
    if (sub_00000001406D3180(pLocal1, 0, &nLocal2))
    {
        void* pLocal3 = sub_00000001416F7360(GetInstance());
        Object_1412CE900 tLocal4;
        Element_14172AAA0(&tLocal4, sub_000000014124E8D0(pLocal3, nArg3));
        Object_14300CE90 tLocal5;
        sub_00000001413ED410(&tLocal4.nC8, &tLocal5);
        if (sub_00000001410495A0(&tLocal5, nullptr))
        {
            void* pLocal6 = sub_00000001406806C0(sub_000000014067B010(&tLocal5));
            int* pLocal7 = (int*)sub_0000000140689B60(pLocal6);
            for (int* pLocal8 = (int*)sub_000000014068AEE0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
            {
                int* pLocal9 = pLocal7;
                void** pLocal10 = (void**)sub_0000000140672C60(pLocal3, *pLocal9);
                if (pLocal10)
                {
                    void* pLocal11 = *pLocal10;
                    sub_0000000142F68520((int*)pLocal11, nLocal2);
                }
            }
        }
        sub_0000000140679190(&tLocal5);
        sub_00000001412CE900(&tLocal4);
    }
    sub_0000000141066AE0(pArg2);
}
