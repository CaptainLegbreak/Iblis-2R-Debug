// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000145BE9760[];   // 0x0000000145BE9760
int SoundSelectRandom(int, int);   // 0x0000000140421640
void* sub_0000000140422BC0();   // 0x0000000140422BC0
int sub_0000000140424110(void*, void*);   // 0x0000000140424110
void* sub_00000001404269A0(void*, int, int);   // 0x00000001404269A0

// 0x0000000140421D60
int sub_0000000140421D60()
{
    void* pLocal2;
    void* pLocal1 = sub_00000001404269A0(&pLocal2, 0, 2);
    void* pLocal3 = sub_0000000140422BC0();
    int nLocal4 = sub_0000000140424110(pLocal1, pLocal3);
    return SoundSelectRandom(((int*)g_0000000145BE9760)[nLocal4], 0);
}
