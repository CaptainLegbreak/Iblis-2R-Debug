// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411AD9E0;
struct Object_1412CE900;
struct Object_14300D310;
struct Object_14300D310_1;
struct Object_14300D310_2;
struct Object_14300D310_2
{
    char _unk0x00[0x18];
};
struct Object_14300D310_1
{
    char _unk0x00[0x60];
};
struct Object_14300D310
{
    char _unk0x00[0x60];
};
struct Object_1412CE900
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x17];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
float sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
unsigned char sub_00000001411AD9E0(Object_1411AD9E0*, unsigned int, void*);   // 0x00000001411AD9E0
void* sub_000000014124E8D0(void*, int);   // 0x000000014124E8D0
void sub_00000001412CE900(Object_1412CE900*);   // 0x00000001412CE900
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
void* Element_14172AAA0(void*, void*);   // 0x00000001415592F0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142F66E00(void*, void*, void*);   // 0x0000000142F66E00

// 0x000000014300D310
void sub_000000014300D310(void* pArg1, void* pArg2, int nArg3)
{
    Object_14300D310 tLocal1;
    sub_00000001405715E0(&tLocal1);
    Object_14300D310_1 tLocal2;
    sub_00000001405715E0(&tLocal2);
    Object_1411AD9E0* pLocal3 = (Object_1411AD9E0*)sub_00000001406E6670(pArg2);
    Object_1411AD9E0* pLocal4;
    if (sub_00000001411AD9E0(pLocal3, 0, &tLocal1) && (pLocal4 = (Object_1411AD9E0*)sub_00000001406E6670(pArg2), sub_00000001411AD9E0(pLocal4, 1, &tLocal2)))
    {
        void* pLocal5 = sub_00000001416F7360(GetInstance());
        Object_1412CE900 tLocal6;
        Element_14172AAA0(&tLocal6, sub_000000014124E8D0(pLocal5, nArg3));
        Object_14300D310_2 tLocal7;
        sub_00000001413ED410(&tLocal6.nC8, &tLocal7);
        if (sub_000000014067AF70(&tLocal7))
        {
            void* pLocal8 = sub_00000001406806C0(sub_000000014067B010(&tLocal7));
            int* pLocal9 = (int*)sub_0000000140689B60(pLocal8);
            for (int* pLocal10 = (int*)sub_000000014068AEE0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
            {
                int nLocal11 = *pLocal9;
                void** pLocal12 = (void**)sub_0000000140672C60(pLocal5, nLocal11);
                if (pLocal12)
                {
                    void* pLocal13 = *pLocal12;
                    void* pLocal14 = sub_000000014033DC20(&tLocal1);
                    void* pLocal15 = sub_000000014033DC20(&tLocal2);
                    sub_0000000142F66E00(pLocal13, pLocal15, pLocal14);
                }
            }
        }
        sub_0000000140679190(&tLocal7);
        sub_00000001412CE900(&tLocal6);
    }
    sub_0000000140572060(&tLocal2);
    sub_0000000140572060(&tLocal1);
    sub_0000000141066AE0(pArg2);
}
