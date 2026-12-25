// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411352C0;
struct Object_143EA7660;
struct Object_14142B870;
struct Object_14142B870
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

extern Object_1411352C0* g_000000014A8ECFE8;   // 0x000000014A8ECFE8
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void* sub_0000000141004300();   // 0x0000000141004300
void sub_00000001410088F0(unsigned char);   // 0x00000001410088F0
int sub_00000001411352C0();   // 0x00000001411352C0
int sub_000000014142D5B0(void*, void*, int, int, int, unsigned char, int);   // 0x000000014142D5B0
int sub_000000014142D8B0(void*, void*, int, int, int, unsigned char, int);   // 0x000000014142D8B0
int sub_0000000143EA7660(Object_143EA7660*, int);   // 0x0000000143EA7660

// 0x000000014142B870
int sub_000000014142B870(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    void* pLocal1 = sub_0000000141004300();
    int nLocal2 = 0;
    if (sub_0000000143EA7660((Object_143EA7660*)pArg1, sub_0000000140FFCA80()))
    {
        void* pLocal3 = pArg1;
        unsigned char nLocal4 = ((Object_14142B870*)g_000000014A8ECFE8)->n14 ? (unsigned char)192 : (unsigned int)255;
        sub_00000001410088F0(0);
        if (sub_00000001411352C0())
        {
            nLocal2 = sub_000000014142D8B0(pLocal1, pLocal3, nArg2, nArg3, nArg4, nLocal4, nArg5);
        }
        else
        {
            nLocal2 = sub_000000014142D5B0(pLocal1, pLocal3, nArg2, nArg3, nArg4, nLocal4, nArg5);
        }
    }
    return nLocal2;
}
